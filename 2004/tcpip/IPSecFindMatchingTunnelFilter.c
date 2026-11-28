/*
 * XREFs of IPSecFindMatchingTunnelFilter @ 0x1C018096C
 * Callers:
 *     IPSecGetTunnelInfoFromIPInformation @ 0x1C0180C00 (IPSecGetTunnelInfoFromIPInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall IPSecFindMatchingTunnelFilter(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        unsigned __int16 a5,
        _QWORD *a6,
        __int64 *a7)
{
  int v7; // eax
  _QWORD *v8; // rsi
  __int64 *v10; // rdi
  unsigned int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int NextFilter; // ebx
  int v17; // r8d
  const char *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v22; // [rsp+20h] [rbp-30h] BYREF
  __int64 v23; // [rsp+28h] [rbp-28h] BYREF
  _WORD v24[2]; // [rsp+30h] [rbp-20h] BYREF
  int v25; // [rsp+34h] [rbp-1Ch]
  int v26; // [rsp+38h] [rbp-18h]
  int v27; // [rsp+3Ch] [rbp-14h]
  __int64 v28; // [rsp+40h] [rbp-10h]
  __int64 v29; // [rsp+48h] [rbp-8h]
  int v30; // [rsp+80h] [rbp+30h] BYREF
  __int64 v31; // [rsp+98h] [rbp+48h] BYREF

  v7 = a5;
  v8 = a6;
  v10 = a7;
  v28 = a4;
  v24[1] = 0;
  *a6 = 0LL;
  *v10 = 0LL;
  v29 = 20483LL;
  v31 = 0LL;
  v30 = 0;
  v22 = 0LL;
  v23 = 0LL;
  v27 = v7;
  v25 = 0;
  v26 = 2;
  v24[0] = a1;
  v12 = KfdEnumLayer(a1, v24, &v31, &v30);
  NextFilter = v12;
  if ( v12 )
  {
    v17 = v12;
    v18 = "KfdEnumLayer";
  }
  else
  {
    while ( v31 )
    {
      NextFilter = KfdGetNextFilter(&v31, &v23, &v22);
      v19 = v31;
      if ( NextFilter == -2147483622 )
        v19 = 0LL;
      v31 = v19;
      if ( NextFilter )
      {
        v18 = "KfdGetNextFilter";
        goto LABEL_12;
      }
      v20 = v22;
      if ( a3 == *(_DWORD *)(v22 + 60) )
      {
        v14 = v23;
        if ( a2 == *(_DWORD *)(v23 + 44) )
        {
          *v10 = v23;
          *v8 = v20;
          v23 = 0LL;
          v22 = 0LL;
          break;
        }
      }
      KfdDerefFilterContext(v22, v13, v15);
    }
    if ( *v10 )
      goto LABEL_14;
    NextFilter = -1073741275;
    v18 = "IPSecFindMatchingTunnelFilter";
LABEL_12:
    v17 = NextFilter;
  }
  WfpReportSysErrorAsNtStatus(v14, (int)v18, v17);
LABEL_14:
  if ( v22 )
    KfdDerefFilterContext(v22, v13, v15);
  if ( v31 )
    KfdFreeEnumHandle(v31, v13, v15);
  return NextFilter;
}
