/*
 * XREFs of NtfsQueryStreamsInfo @ 0x1C0107614
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00E7130 (NtfsCommonQueryInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9210 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     TxfGetNextIsoStream @ 0x1C0107A64 (TxfGetNextIsoStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     TxfInitializeStreamIsoInfo @ 0x1C02599D0 (TxfInitializeStreamIsoInfo.c)
 */

__int64 __fastcall NtfsQueryStreamsInfo(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  char NextIsoStream; // r13
  unsigned int v9; // edi
  _BYTE *v10; // rsi
  __int64 v11; // rcx
  char v12; // al
  _DWORD *v13; // rcx
  __int64 v14; // r14
  int v15; // edx
  int v16; // r13d
  char *v17; // rbx
  char *v18; // rbx
  int v19; // edx
  __int64 v20; // r8
  char v21; // al
  int v22; // eax
  size_t v24; // [rsp+38h] [rbp-2F0h]
  char v25; // [rsp+60h] [rbp-2C8h] BYREF
  char v26; // [rsp+61h] [rbp-2C7h] BYREF
  char v27; // [rsp+62h] [rbp-2C6h]
  unsigned int v28; // [rsp+64h] [rbp-2C4h]
  unsigned int v29; // [rsp+68h] [rbp-2C0h] BYREF
  unsigned int v30; // [rsp+6Ch] [rbp-2BCh]
  unsigned int v31; // [rsp+70h] [rbp-2B8h]
  _BYTE *v32; // [rsp+78h] [rbp-2B0h] BYREF
  _BYTE *v33; // [rsp+80h] [rbp-2A8h]
  _BYTE *v34; // [rsp+88h] [rbp-2A0h] BYREF
  __int64 v35; // [rsp+90h] [rbp-298h] BYREF
  __int64 v36; // [rsp+98h] [rbp-290h] BYREF
  _DWORD *v37; // [rsp+A0h] [rbp-288h]
  void *Src[2]; // [rsp+A8h] [rbp-280h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-270h] BYREF
  unsigned int v40; // [rsp+C8h] [rbp-260h]
  int v41; // [rsp+CCh] [rbp-25Ch]
  unsigned int v42; // [rsp+D0h] [rbp-258h]
  __int64 v43; // [rsp+D8h] [rbp-250h]
  __int64 v44; // [rsp+E0h] [rbp-248h]
  __int64 v45; // [rsp+E8h] [rbp-240h]
  _QWORD v46[12]; // [rsp+F0h] [rbp-238h] BYREF
  _BYTE P[400]; // [rsp+150h] [rbp-1D8h] BYREF

  v37 = a4;
  NextIsoStream = 1;
  v9 = 0;
  v25 = 0;
  DestinationString = 0LL;
  memset(v46, 0, 0x58uLL);
  v10 = P;
  v32 = P;
  v34 = P;
  v33 = P;
  v30 = 0;
  v31 = 0;
  v28 = 0;
  v43 = a3;
  memset((void *)a3, 0, *a4);
  v11 = *(_QWORD *)(a2 + 320);
  if ( v11 && (*(_DWORD *)(v11 + 4) & 1) != 0 && *(_QWORD *)(a1 + 392) != *(_QWORD *)(v11 + 24) )
  {
    v22 = TxfInitializeStreamIsoInfo(a2, P, &v32);
    v10 = v32;
    v34 = v32;
    v33 = &v32[40 * v22];
  }
  v12 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x80u, 0LL, &NtfsLarge0, 1, 0LL, 0, (__int64)v46);
  v14 = v46[0] & -(__int64)(v12 != 0);
  v44 = v14;
  while ( NextIsoStream )
  {
    v29 = 0;
    *(_OWORD *)Src = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v26 = 0;
    NextIsoStream = TxfGetNextIsoStream(
                      a1,
                      a2,
                      v14,
                      (unsigned int)&v34,
                      (__int64)v33,
                      (__int64)&v29,
                      (__int64)Src,
                      (__int64)&v35,
                      (__int64)&v36,
                      (__int64)&v25,
                      (__int64)&v26);
    v27 = NextIsoStream;
    if ( !v26 )
    {
      RtlInitUnicodeString(
        &DestinationString,
        (PCWSTR)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 4712LL) + 160LL * ((v29 >> 4) - 1)));
      v15 = DestinationString.Length + 4 + LOWORD(Src[0]);
      v16 = v15 + 24;
      v13 = v37;
      if ( v15 + 24 + v28 > *v37 )
      {
        v9 = -2147483643;
        v10 = v32;
        break;
      }
      *(_QWORD *)(a3 + 8) = v35;
      *(_QWORD *)(a3 + 16) = v36;
      *(_DWORD *)(a3 + 4) = v15;
      *(_WORD *)(a3 + 24) = 58;
      v17 = (char *)(a3 + 26);
      memmove(v17, Src[1], LOWORD(Src[0]));
      v18 = &v17[LOWORD(Src[0])];
      *(_WORD *)v18 = 58;
      memmove(v18 + 2, DestinationString.Buffer, DestinationString.Length);
      v19 = v31;
      v20 = v43;
      *(_DWORD *)(v30 + v43) = v31 - v30;
      *v37 -= v16 + v28;
      v13 = (_DWORD *)(((v16 + 7) & 0xFFFFFFF8) - v16);
      v28 = ((v16 + 7) & 0xFFFFFFF8) - v16;
      v40 = v28;
      v30 = v19;
      v41 = v19;
      v31 = ((v16 + 7) & 0xFFFFFFF8) + v19;
      v42 = v31;
      a3 = v20 + v31;
      v45 = a3;
      NextIsoStream = v27;
    }
    if ( v25 )
    {
      v25 = 0;
    }
    else
    {
      if ( v46[5] )
      {
        LODWORD(v24) = 0;
        v21 = NtfsLookupExternalAttribute(a1, a2, 0x80u, 0LL, &NtfsLarge0, 1, 0LL, v24, (__int64)v46);
      }
      else
      {
        v21 = NtfsLookupInFileRecord(a1, a2, 0LL, 0x80u, 0LL, &NtfsLarge0, 1, 0LL, 0, (__int64)v46);
      }
      v14 = v46[0] & -(__int64)(v21 != 0);
      v44 = v14;
    }
  }
  NtfsCleanupAttributeContext(v13, v46);
  if ( v10 != P )
    ExFreePoolWithTag(v10, 0);
  return v9;
}
