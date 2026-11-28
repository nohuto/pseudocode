/*
 * XREFs of EfsResetStreamTransition @ 0x1C002CA00
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C002D340 (memset.c)
 *     NtOfsPutData @ 0x1C00EAC34 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00EB09C (NtOfsSetLength.c)
 *     NtOfsCreateAttributeEx @ 0x1C014C60C (NtOfsCreateAttributeEx.c)
 *     NtOfsCloseAttribute @ 0x1C02210E4 (NtOfsCloseAttribute.c)
 *     NtOfsFlushAttribute @ 0x1C02212D4 (NtOfsFlushAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C0221320 (NtOfsMarkFileModified.c)
 *     EfsGetEfsStreamInfo @ 0x1C0225270 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C0225C20 (EfsSetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C02296BC (EfsReadEfsData.c)
 *     EfspCreateStreamTransitionMetadata @ 0x1C022A494 (EfspCreateStreamTransitionMetadata.c)
 *     EfspGetEfsStreamForWrite @ 0x1C022A5E0 (EfspGetEfsStreamForWrite.c)
 */

__int64 __fastcall EfsResetStreamTransition(__int64 a1, __int64 a2)
{
  int EfsData; // ebx
  PVOID v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // r8
  int v9; // [rsp+44h] [rbp-84h] BYREF
  int v10; // [rsp+48h] [rbp-80h] BYREF
  PVOID P; // [rsp+50h] [rbp-78h] BYREF
  PVOID v12; // [rsp+58h] [rbp-70h] BYREF
  __int64 v13; // [rsp+60h] [rbp-68h] BYREF
  __int64 v14; // [rsp+68h] [rbp-60h]
  __int64 v15; // [rsp+70h] [rbp-58h] BYREF
  __int64 v16[10]; // [rsp+78h] [rbp-50h] BYREF
  size_t Size; // [rsp+E0h] [rbp+18h] BYREF
  unsigned int v18; // [rsp+E8h] [rbp+20h] BYREF

  P = 0LL;
  LODWORD(Size) = 0;
  v9 = 0;
  v14 = 0LL;
  v13 = 0LL;
  memset(v16, 0, 56);
  v18 = 0;
  v12 = 0LL;
  v15 = 0LL;
  v10 = 0;
  EfsData = EfsReadEfsData(a2, a1, 0, (unsigned int)&P, (__int64)&Size, (__int64)&v9);
  if ( EfsData >= 0 )
  {
    if ( v9 == 0x10000 )
    {
      v5 = P;
      EfsData = EfsGetEfsStreamInfo(P, (unsigned int)Size, 8);
      if ( EfsData >= 0 && (_DWORD)v14 == 1 && (v14 & 0x300000000LL) != 0 )
      {
        EfsData = EfsGetEfsStreamInfo(v5, (unsigned int)Size, 48);
        if ( EfsData >= 0 && (*(_BYTE *)(v16[2] + 12) & 1) != 0 )
        {
          EfsData = EfspCreateStreamTransitionMetadata(
                      0,
                      *(_DWORD *)(v16[3] + 12),
                      (unsigned int)&v12,
                      (unsigned int)&v15,
                      (__int64)&v10);
          if ( EfsData >= 0 )
          {
            v16[2] = (__int64)v12;
            v16[3] = v15;
            LODWORD(v16[4]) = v10;
            LODWORD(v16[1]) |= 1u;
            EfsData = EfsSetEfsStreamInfo(v5, (unsigned int)Size, 48);
            if ( EfsData >= 0 )
            {
              EfsData = EfspGetEfsStreamForWrite(v16[5], LODWORD(v16[6]), v16, &v18);
              if ( EfsData >= 0 )
              {
                EfsData = NtOfsCreateAttributeEx(a1, 2, 1, (__int64)&v13);
                if ( EfsData >= 0 )
                {
                  v6 = v13;
                  NtOfsSetLength(a1, v13, v18);
                  NtOfsPutData(a1, v6, 0, v18, v16[0]);
                  NtOfsFlushAttribute(a1, v6, 0LL);
                  NtOfsMarkFileModified(a1, a2, v7, 0x40000LL);
                }
              }
            }
          }
        }
      }
    }
    else if ( v9 != 512 )
    {
      EfsData = -1073741808;
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v16[5] )
    ExFreePoolWithTag((PVOID)v16[5], 0);
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
  if ( v13 )
    NtOfsCloseAttribute(a1, v13);
  return (unsigned int)EfsData;
}
