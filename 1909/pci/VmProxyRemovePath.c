/*
 * XREFs of VmProxyRemovePath @ 0x1C0063558
 * Callers:
 *     VmProxyAddRemovePath @ 0x1C0062C9C (VmProxyAddRemovePath.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0005A00 (WPP_RECORDER_SF_d.c)
 *     memmove @ 0x1C000E500 (memmove.c)
 *     VmProxyIsSubString @ 0x1C0063474 (VmProxyIsSubString.c)
 */

__int64 __fastcall VmProxyRemovePath(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rbp
  __int64 v6; // rax
  __int64 v7; // rdx
  int IsSubString; // edi
  int Default; // eax
  int v10; // edx
  __int64 v11; // rax
  int v12; // r8d
  int v13; // ebx
  void *v15; // [rsp+58h] [rbp+10h] BYREF

  v15 = 0LL;
  if ( !a2 )
    return (unsigned int)-1073741811;
  v3 = -1LL;
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)(a2 + 2 * v4) );
  if ( !v4 )
    return (unsigned int)-1073741811;
  v5 = *(_QWORD *)(a1 + 40);
  if ( !v5 )
    return (unsigned int)-1073741275;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(v5 + 2 * v6) );
  if ( !v6 )
    return (unsigned int)-1073741275;
  IsSubString = VmProxyIsSubString(*(unsigned __int16 **)(a1 + 40), a2, (unsigned __int16 **)&v15);
  if ( IsSubString >= 0 )
  {
    if ( v15 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( *((_WORD *)v15 + v11) );
      v12 = *(_DWORD *)(a1 + 32);
      do
        ++v3;
      while ( *((_WORD *)v15 + v3) );
      v13 = v12 - 2 * v3 - 2;
      memmove(
        v15,
        (char *)v15 + 2 * (unsigned int)v11 + 2,
        v12 - 2 * (unsigned int)(((__int64)v15 + 2 * (unsigned int)v11 + 2 - v5) >> 1));
      *(_DWORD *)(a1 + 32) = v13;
      return (unsigned int)IsSubString;
    }
    return (unsigned int)-1073741275;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v7);
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_d(Default, v10, 1, 13, (__int64)&WPP_71072f9dfc9530d1678bf06678e8adf3_Traceguids, IsSubString);
  }
  return (unsigned int)IsSubString;
}
