/*
 * XREFs of PciGetHPXParameters @ 0x1C00060F8
 * Callers:
 *     PciAddDevice @ 0x1C00427B0 (PciAddDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     _TlgCreateSz @ 0x1C00138E4 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1C001391C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013950 (_TlgWrite.c)
 *     PciSendIoctl @ 0x1C0042EF0 (PciSendIoctl.c)
 */

__int64 __fastcall PciGetHPXParameters(__int64 a1)
{
  _DEVICE_OBJECT *v2; // rcx
  _DWORD *v3; // rsi
  ULONGLONG v4; // rdx
  __int64 v5; // rcx
  int v6; // edi
  size_t v8; // rdi
  _DWORD *PoolWithTag; // rax
  unsigned int v10; // eax
  _WORD *v11; // r14
  unsigned int v12; // r15d
  unsigned __int64 v13; // r9
  unsigned int v14; // r8d
  __int64 v15; // rax
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  char v19; // al
  __int64 v20; // rax
  const CHAR *v21; // rdx
  const CHAR *v22; // r11
  char v23; // r10
  const CHAR *v24; // r9
  const CHAR *v25; // rdx
  const CHAR *v26; // r9
  const CHAR *v27; // r11
  char v28; // r10
  TraceLoggingHProvider v29; // rcx
  LPCGUID v30; // r8
  LPCGUID v31; // r9
  __int64 InputBuffer; // [rsp+38h] [rbp-99h] BYREF
  SIZE_T NumberOfBytes[2]; // [rsp+40h] [rbp-91h] BYREF
  int v34; // [rsp+50h] [rbp-81h]
  _QWORD v35[10]; // [rsp+58h] [rbp-79h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+A8h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+C8h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR v38; // [rsp+D8h] [rbp+7h] BYREF
  _EVENT_DATA_DESCRIPTOR v39; // [rsp+E8h] [rbp+17h] BYREF

  InputBuffer = 0LL;
  NumberOfBytes[0] = 0LL;
  NumberOfBytes[1] = 0LL;
  v2 = *(_DEVICE_OBJECT **)(a1 + 232);
  v34 = 0;
  InputBuffer = 0x5850485F42696541LL;
  v3 = 0LL;
  v6 = PciSendIoctl(v2, 0x32C004u, &InputBuffer, 8u, NumberOfBytes, 0x14u);
  if ( v6 == -2147483643 )
  {
    v8 = HIDWORD(NumberOfBytes[0]);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, HIDWORD(NumberOfBytes[0]), 0x42696350u);
    v3 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v6 = -1073741670;
      goto LABEL_6;
    }
    memset(PoolWithTag, 0, v8);
    v6 = PciSendIoctl(*(PDEVICE_OBJECT *)(a1 + 232), 0x32C004u, &InputBuffer, 8u, v3, v8);
  }
  if ( v6 >= 0 )
  {
    if ( *v3 == 1114596673 && (v10 = v3[2], v5 = 3LL, v10 <= 3) )
    {
      v11 = v3 + 3;
      v12 = 0;
      if ( v10 )
      {
        while ( *v11 == 3 )
        {
          memset(v35, 0, 0x48uLL);
          v4 = (ULONGLONG)(v11 + 2);
          v13 = (unsigned __int64)v11 + (unsigned __int16)v11[1] + 4;
          v14 = 0;
          while ( v4 < v13 && v14 < 0x12 )
          {
            if ( *(_WORD *)v4 )
              goto LABEL_42;
            v5 = v14++;
            *((_DWORD *)v35 + v5) = *(_DWORD *)(v4 + 4);
            LOWORD(v15) = *(_WORD *)(v4 + 2);
            if ( (unsigned __int16)v15 >= 4u )
              v15 = (unsigned __int16)v15;
            else
              v15 = 4LL;
            v4 += v15 + 4;
          }
          if ( HIDWORD(v35[0]) == 1 )
          {
            if ( LODWORD(v35[0]) )
            {
              if ( LODWORD(v35[0]) == 1 )
              {
                if ( v14 == 5 )
                  *(_BYTE *)(a1 + 700) |= 2u;
              }
              else if ( LODWORD(v35[0]) == 2 && v14 == 18 )
              {
                v16 = *(_OWORD *)&v35[3];
                *(_OWORD *)(a1 + 708) = *(_OWORD *)&v35[1];
                v17 = *(_OWORD *)&v35[5];
                *(_OWORD *)(a1 + 724) = v16;
                v18 = *(_OWORD *)&v35[7];
                *(_OWORD *)(a1 + 740) = v17;
                *(_OWORD *)(a1 + 756) = v18;
                *(_BYTE *)(a1 + 700) |= 4u;
                _InterlockedOr64((volatile signed __int64 *)(a1 + 680), 2uLL);
              }
            }
            else if ( v14 == 6 )
            {
              v19 = v35[1];
              *(_BYTE *)(a1 + 700) |= 1u;
              *(_BYTE *)(a1 + 701) = v19;
              *(_BYTE *)(a1 + 702) = BYTE4(v35[1]);
              *(_BYTE *)(a1 + 703) = v35[2];
              *(_BYTE *)(a1 + 704) = BYTE4(v35[2]);
            }
          }
          LOWORD(v20) = v11[1];
          if ( (unsigned __int16)v20 >= 4u )
            v20 = (unsigned __int16)v20;
          else
            v20 = 4LL;
          ++v12;
          v11 = (_WORD *)((char *)v11 + v20 + 4);
          if ( v12 >= v3[2] )
            goto LABEL_6;
          v5 = 3LL;
        }
LABEL_42:
        v6 = -1072431096;
      }
    }
    else
    {
      v6 = -1072431096;
    }
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 56);
    if ( v5 && (*(_BYTE *)(v5 + 680) & 2) != 0 )
    {
      *(_OWORD *)(a1 + 700) = *(_OWORD *)(v5 + 700);
      *(_OWORD *)(a1 + 716) = *(_OWORD *)(v5 + 716);
      *(_OWORD *)(a1 + 732) = *(_OWORD *)(v5 + 732);
      *(_OWORD *)(a1 + 748) = *(_OWORD *)(v5 + 748);
      *(_QWORD *)(a1 + 764) = *(_QWORD *)(v5 + 764);
      _InterlockedOr64((volatile signed __int64 *)(a1 + 680), 2uLL);
    }
  }
LABEL_6:
  if ( (unsigned int)dword_1C002C0C8 > 5 && TlgKeywordOn((TraceLoggingHProvider)v5, v4) )
  {
    v21 = "Yes";
    if ( (*(_BYTE *)(a1 + 700) & 1) == 0 )
      v21 = "No";
    TlgCreateSz(&pDesc, v21);
    v25 = v24;
    if ( (v23 & 2) == 0 )
      v25 = v22;
    TlgCreateSz(&v38, v25);
    if ( (v28 & 4) == 0 )
      v26 = v27;
    TlgCreateSz(&v39, v26);
    TlgWrite(v29, &unk_1C00248C9, v30, v31, 5u, &pData);
  }
  if ( v3 )
    ExFreePoolWithTag(v3, 0x42696350u);
  return (unsigned int)v6;
}
