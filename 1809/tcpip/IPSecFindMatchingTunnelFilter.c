/*
 * XREFs of IPSecFindMatchingTunnelFilter @ 0x1C019A2AC
 * Callers:
 *     IPSecGetTunnelInfoFromIPInformation @ 0x1C019A560 (IPSecGetTunnelInfoFromIPInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall IPSecFindMatchingTunnelFilter(
        unsigned __int16 a1,
        int a2,
        int a3,
        __int64 a4,
        unsigned __int16 a5,
        _QWORD *a6,
        __int64 *a7)
{
  int v11; // eax
  _QWORD *v12; // r14
  __int64 *v13; // rsi
  unsigned int v14; // eax
  __int64 v15; // rcx
  unsigned int NextFilter; // ebx
  int v17; // r8d
  const char *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v22; // [rsp+20h] [rbp-30h] BYREF
  __int64 v23; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v24[4]; // [rsp+30h] [rbp-20h] BYREF
  int v25; // [rsp+90h] [rbp+40h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+58h] BYREF

  memset(v24, 0, sizeof(v24));
  v11 = a5;
  v12 = a6;
  v13 = a7;
  v24[2] = a4;
  v26 = 0LL;
  *a6 = 0LL;
  *v13 = 0LL;
  v25 = 0;
  v22 = 0LL;
  v23 = 0LL;
  HIDWORD(v24[1]) = v11;
  HIDWORD(v24[0]) = 0;
  LODWORD(v24[3]) = 20483;
  LODWORD(v24[1]) = 2;
  LOWORD(v24[0]) = a1;
  v14 = KfdEnumLayer(a1, v24, &v26, &v25);
  NextFilter = v14;
  if ( v14 )
  {
    v17 = v14;
    v18 = "KfdEnumLayer";
  }
  else
  {
    while ( v26 )
    {
      NextFilter = KfdGetNextFilter(&v26, &v23, &v22);
      v19 = v26;
      if ( NextFilter == -2147483622 )
        v19 = 0LL;
      v26 = v19;
      if ( NextFilter )
      {
        v18 = "KfdGetNextFilter";
        goto LABEL_12;
      }
      v20 = v22;
      if ( a3 == *(_DWORD *)(v22 + 60) )
      {
        v15 = v23;
        if ( a2 == *(_DWORD *)(v23 + 44) )
        {
          *v13 = v23;
          *v12 = v20;
          v23 = 0LL;
          v22 = 0LL;
          break;
        }
      }
      KfdDerefFilterContext(v22);
    }
    if ( *v13 )
      goto LABEL_14;
    NextFilter = -1073741275;
    v18 = "IPSecFindMatchingTunnelFilter";
LABEL_12:
    v17 = NextFilter;
  }
  WfpReportSysErrorAsNtStatus(v15, (int)v18, v17);
LABEL_14:
  if ( v22 )
    KfdDerefFilterContext(v22);
  if ( v26 )
    KfdFreeEnumHandle(v26);
  return NextFilter;
}
