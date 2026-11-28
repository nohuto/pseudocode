/*
 * XREFs of NtfsQueryStreamsInfo @ 0x1C0136DA0
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C0118F90 (NtfsCommonQueryInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     TxfGetNextIsoStream @ 0x1C0137220 (TxfGetNextIsoStream.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     TxfInitializeStreamIsoInfo @ 0x1C022F8A0 (TxfInitializeStreamIsoInfo.c)
 */

__int64 __fastcall NtfsQueryStreamsInfo(__int64 a1, __int64 a2, char *a3, unsigned int *a4)
{
  char NextIsoStream; // di
  unsigned int v9; // esi
  _BYTE *v10; // r14
  __int64 v11; // rcx
  char v12; // al
  __int64 v13; // rcx
  __int64 v14; // r15
  char *v15; // rdi
  __int64 v16; // rbx
  char *v17; // rdi
  unsigned int v18; // r8d
  char *v19; // r9
  int v20; // ecx
  unsigned int v21; // eax
  char v22; // al
  int v23; // eax
  size_t Size; // [rsp+38h] [rbp-2F0h]
  char v26; // [rsp+60h] [rbp-2C8h] BYREF
  char v27; // [rsp+61h] [rbp-2C7h] BYREF
  char v28; // [rsp+62h] [rbp-2C6h]
  int v29; // [rsp+64h] [rbp-2C4h]
  unsigned int v30; // [rsp+68h] [rbp-2C0h]
  unsigned int v31; // [rsp+6Ch] [rbp-2BCh]
  _BYTE *v32; // [rsp+70h] [rbp-2B8h] BYREF
  unsigned int v33; // [rsp+78h] [rbp-2B0h] BYREF
  int v34; // [rsp+7Ch] [rbp-2ACh]
  _BYTE *v35; // [rsp+80h] [rbp-2A8h]
  _BYTE *v36; // [rsp+88h] [rbp-2A0h] BYREF
  __int64 v37; // [rsp+90h] [rbp-298h] BYREF
  __int64 v38; // [rsp+98h] [rbp-290h] BYREF
  _DWORD *v39; // [rsp+A0h] [rbp-288h]
  __int64 v40; // [rsp+A8h] [rbp-280h] BYREF
  void *Src; // [rsp+B0h] [rbp-278h]
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-270h] BYREF
  int v43; // [rsp+C8h] [rbp-260h]
  unsigned int v44; // [rsp+CCh] [rbp-25Ch]
  unsigned int v45; // [rsp+D0h] [rbp-258h]
  char *v46; // [rsp+D8h] [rbp-250h]
  __int64 v47; // [rsp+E0h] [rbp-248h]
  char *v48; // [rsp+E8h] [rbp-240h]
  __int64 v49[12]; // [rsp+F0h] [rbp-238h] BYREF
  _BYTE P[400]; // [rsp+150h] [rbp-1D8h] BYREF

  v39 = a4;
  NextIsoStream = 1;
  v9 = 0;
  v26 = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  memset(v49, 0, 0x58uLL);
  v10 = P;
  v32 = P;
  v36 = P;
  v35 = P;
  v30 = 0;
  v31 = 0;
  v29 = 0;
  v46 = a3;
  memset(a3, 0, *a4);
  v11 = *(_QWORD *)(a2 + 320);
  if ( v11 && (*(_DWORD *)(v11 + 4) & 1) != 0 && *(_QWORD *)(a1 + 392) != *(_QWORD *)(v11 + 24) )
  {
    v23 = TxfInitializeStreamIsoInfo(a2, P, &v32);
    v10 = v32;
    v36 = v32;
    v35 = &v32[40 * v23];
  }
  v12 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 128, 0LL, (__int64)&NtfsLarge0, 1, 0LL, 0, (__int64)v49);
  v14 = v49[0] & -(__int64)(v12 != 0);
  v47 = v14;
  while ( NextIsoStream )
  {
    v40 = 0LL;
    Src = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    NextIsoStream = TxfGetNextIsoStream(
                      a1,
                      a2,
                      v14,
                      (unsigned int)&v36,
                      (__int64)v35,
                      (__int64)&v33,
                      (__int64)&v40,
                      (__int64)&v37,
                      (__int64)&v38,
                      (__int64)&v26,
                      (__int64)&v27);
    v28 = NextIsoStream;
    if ( !v27 )
    {
      RtlInitUnicodeString(
        &DestinationString,
        (PCWSTR)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 4640LL) + 160LL * ((v33 >> 4) - 1)));
      v13 = (unsigned __int16)v40 + 4 + (unsigned int)DestinationString.Length;
      v34 = v13;
      if ( (unsigned int)(v29 + v13 + 24) > *v39 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 988487LL);
        v9 = -2147483643;
        v10 = v32;
        break;
      }
      *((_QWORD *)a3 + 1) = v37;
      *((_QWORD *)a3 + 2) = v38;
      *((_DWORD *)a3 + 1) = v13;
      *((_WORD *)a3 + 12) = 58;
      v15 = a3 + 26;
      v16 = (unsigned __int16)v40;
      memmove(v15, Src, (unsigned __int16)v40);
      v17 = &v15[v16];
      *(_WORD *)v17 = 58;
      memmove(v17 + 2, DestinationString.Buffer, DestinationString.Length);
      v18 = v31;
      v19 = v46;
      *(_DWORD *)&v46[v30] = v31 - v30;
      v20 = v34 + 24;
      *v39 -= v34 + 24 + v29;
      v21 = (v20 + 7) & 0xFFFFFFF8;
      v29 = v21 - v20;
      v43 = v21 - v20;
      v13 = v18;
      v30 = v18;
      v44 = v18;
      v31 = v21 + v18;
      v45 = v21 + v18;
      a3 = &v19[v21 + v18];
      v48 = a3;
      NextIsoStream = v28;
    }
    if ( v26 )
    {
      v26 = 0;
    }
    else
    {
      if ( v49[5] )
      {
        LODWORD(Size) = 0;
        v22 = NtfsLookupExternalAttribute(a1, a2, 128, (__int64)&NtfsLarge0, 1, 0LL, Size, (__int64)v49);
      }
      else
      {
        v22 = NtfsLookupInFileRecord(a1, a2, 0LL, 128, 0LL, (__int64)&NtfsLarge0, 1, 0LL, 0, (__int64)v49);
      }
      v14 = v49[0] & -(__int64)(v22 != 0);
      v47 = v14;
    }
  }
  NtfsCleanupAttributeContext(v13, v49);
  if ( v10 != P )
    ExFreePoolWithTag(v10, 0);
  return v9;
}
