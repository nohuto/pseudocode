/*
 * XREFs of NtfsCreateIndex @ 0x1C0107390
 * Callers:
 *     PruneIndex @ 0x1C0143270 (PruneIndex.c)
 *     NtfsCreateNewFile @ 0x1C0149AF0 (NtfsCreateNewFile.c)
 *     NtfsInitializeDirectory @ 0x1C0185D9C (NtfsInitializeDirectory.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1C0032310 (__report_rangecheckfailure.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C0140890 (NtfsChangeAttributeValue.c)
 *     NtfsCreateAttributeWithValue @ 0x1C014EF30 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateFileQuota @ 0x1C023A07C (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtfsCreateIndex(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        unsigned __int8 a6,
        _BYTE *a7,
        __int16 a8,
        char a9,
        char a10)
{
  unsigned int v15; // r8d
  unsigned int i; // edi
  __int16 v17; // cx
  __int64 result; // rax
  __int64 v19; // rcx
  int v20; // [rsp+28h] [rbp-130h]
  int v21; // [rsp+30h] [rbp-128h]
  int v22; // [rsp+38h] [rbp-120h]
  int v23; // [rsp+40h] [rbp-118h]
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-F8h] BYREF
  _BYTE v25[96]; // [rsp+70h] [rbp-E8h] BYREF
  _DWORD v26[4]; // [rsp+D0h] [rbp-88h] BYREF
  __int64 v27; // [rsp+E0h] [rbp-78h]
  __int64 v28; // [rsp+E8h] [rbp-70h]
  __int128 v29; // [rsp+F0h] [rbp-68h]
  WCHAR SourceString[12]; // [rsp+100h] [rbp-58h] BYREF

  DestinationString = 0LL;
  memset(v25, 0, 0x58uLL);
  v29 = 0LL;
  v26[0] = a3;
  v26[1] = a4;
  v26[2] = a5;
  v26[3] = a6;
  v27 = 0x2000000010LL;
  v28 = 32LL;
  WORD4(v29) = 16;
  v15 = 2;
  WORD6(v29) = 2;
  if ( a9 )
  {
    *(_DWORD *)SourceString = 4784164;
    for ( i = 16 * a3 + 15; (i & 0xF0000000) == 0; i *= 16 )
      ;
    while ( i != -268435456 )
    {
      v17 = 48;
      if ( i >> 28 > 9 )
        v17 = 55;
      SourceString[v15++] = (i >> 28) + v17;
      i *= 16;
    }
    if ( 2 * (unsigned __int64)v15 >= 0x18 )
      _report_rangecheckfailure();
    SourceString[v15] = 0;
    RtlInitUnicodeString(&DestinationString, SourceString);
    a7 = v25;
  }
  if ( a9 )
  {
    if ( *(_QWORD *)(a2 + 120) && (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
      NtfsUpdateFileQuota(a1, 1);
    result = NtfsCreateAttributeWithValue(a1, a2, 144LL, &DestinationString, v26, 48, a8, 0LL, a10, a7);
  }
  else
  {
    LOBYTE(v23) = 1;
    LOBYTE(v22) = 0;
    LOBYTE(v21) = 0;
    LOBYTE(v20) = 1;
    result = NtfsChangeAttributeValue(a1, a2, 0LL, v26, 48, v20, v21, v22, v23, a7);
  }
  if ( a9 )
    return NtfsCleanupAttributeContext(v19, a7);
  return result;
}
