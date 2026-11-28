/*
 * XREFs of NtfsGenerateDosName @ 0x1C01453B0
 * Callers:
 *     NtfsAddDosOnlyName @ 0x1C0145260 (NtfsAddDosOnlyName.c)
 *     TxfResolveShortNameConflict @ 0x1C024BE14 (TxfResolveShortNameConflict.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsFindIndexEntry @ 0x1C00DB330 (NtfsFindIndexEntry.c)
 *     TxfCheckNamePair @ 0x1C0145698 (TxfCheckNamePair.c)
 */

void __fastcall NtfsGenerateDosName(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const UNICODE_STRING *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  char v11; // di
  WCHAR *v12; // rbx
  NTSTATUS v13; // eax
  int v14; // ebx
  USHORT Length; // dx
  unsigned int v16; // eax
  _UNICODE_STRING Name8dot3; // [rsp+40h] [rbp-A8h] BYREF
  char v18; // [rsp+50h] [rbp-98h]
  PVOID Bcb; // [rsp+58h] [rbp-90h] BYREF
  __int64 v20; // [rsp+60h] [rbp-88h]
  PCUNICODE_STRING Name; // [rsp+68h] [rbp-80h]
  __int64 v22; // [rsp+70h] [rbp-78h]
  __int64 v23; // [rsp+78h] [rbp-70h] BYREF
  _GENERATE_NAME_CONTEXT Context; // [rsp+80h] [rbp-68h] BYREF

  Name = a4;
  v20 = a2;
  v22 = a7;
  *(_QWORD *)&Name8dot3.Length = 0LL;
  Name8dot3.Buffer = 0LL;
  v11 = 1;
  Bcb = 0LL;
  memset(&Context, 0, sizeof(Context));
  if ( a7 )
    a6 = a7;
  if ( !a6 || !*(_WORD *)a6 )
    v11 = 0;
  v12 = (WCHAR *)(a5 + 66);
  Name8dot3.Buffer = (PWCH)(a5 + 66);
  Name8dot3.MaximumLength = 24;
  *(_QWORD *)a5 = *(_QWORD *)(*(_QWORD *)(v20 + 168) + 8LL);
  *(_BYTE *)(a5 + 65) = 2;
  *(_OWORD *)(a5 + 8) = *(_OWORD *)(a3 + 128);
  *(_OWORD *)(a5 + 24) = *(_OWORD *)(a3 + 144);
  *(_OWORD *)(a5 + 40) = *(_OWORD *)(a3 + 160);
  *(_QWORD *)(a5 + 56) = *(_QWORD *)(a3 + 176);
  while ( 1 )
  {
    if ( v11 )
    {
      Name8dot3.Length = *(_WORD *)a6;
      memmove(Name8dot3.Buffer, *(const void **)(a6 + 8), Name8dot3.Length);
      Name8dot3.MaximumLength = *(_WORD *)(a6 + 2);
      Length = Name8dot3.Length;
    }
    else
    {
      v13 = RtlGenerate8dot3Name(Name, *(_BYTE *)(*(_QWORD *)(a3 + 96) + 6596LL) & 1, &Context, &Name8dot3);
      v14 = v13;
      if ( v13 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v13, 221894LL);
        NtfsRaiseStatusInternal(a1, v14, 0, 0, 221894LL);
      }
      Length = Name8dot3.Length;
      v12 = (WCHAR *)(a5 + 66);
      if ( Name8dot3.Buffer[((unsigned __int64)Name8dot3.Length >> 1) - 1] == 46 && Name8dot3.Length > 2u )
      {
        Length = Name8dot3.Length - 2;
        Name8dot3.Length -= 2;
      }
    }
    *(_BYTE *)(a5 + 64) = Length >> 1;
    if ( !(unsigned __int8)NtfsFindIndexEntry(a1, v20, a5, 1, 0LL, &Bcb, &v23, 0LL)
      && (v22 || (unsigned __int8)TxfCheckNamePair(a1, v20, (_DWORD)Name, (unsigned int)&Name8dot3, 0)) )
    {
      break;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( v11 )
    {
      Name8dot3.Buffer = v12;
      Name8dot3.MaximumLength = 24;
      v11 = 0;
      v18 = 0;
    }
  }
  if ( a8 )
  {
    v16 = Name8dot3.Length;
    *(_WORD *)a8 = Name8dot3.Length;
    memmove(*(void **)(a8 + 8), Name8dot3.Buffer, v16);
  }
  if ( Bcb )
    CcUnpinData(Bcb);
}
