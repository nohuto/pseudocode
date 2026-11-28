/*
 * XREFs of VmProxyRemovePath @ 0x1C0060CCC
 * Callers:
 *     VmProxyAddRemovePath @ 0x1C006049C (VmProxyAddRemovePath.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0003AC0 (WPP_RECORDER_SF_d.c)
 *     memmove @ 0x1C000C100 (memmove.c)
 *     VmProxyIsSubString @ 0x1C0060BE8 (VmProxyIsSubString.c)
 */

__int64 __fastcall VmProxyRemovePath(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rbp
  __int64 v6; // rax
  int IsSubString; // edi
  int Default; // eax
  int v9; // edx
  __int64 v10; // rax
  int v11; // r8d
  int v12; // ebx
  void *v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = 0LL;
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
  IsSubString = VmProxyIsSubString(*(unsigned __int16 **)(a1 + 40), a2, (unsigned __int16 **)&v14);
  if ( IsSubString < 0 )
  {
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_d(Default, v9, 1, 13, (__int64)&WPP_71072f9dfc9530d1678bf06678e8adf3_Traceguids, IsSubString);
    return (unsigned int)IsSubString;
  }
  if ( !v14 )
    return (unsigned int)-1073741275;
  v10 = -1LL;
  do
    ++v10;
  while ( *((_WORD *)v14 + v10) );
  v11 = *(_DWORD *)(a1 + 32);
  do
    ++v3;
  while ( *((_WORD *)v14 + v3) );
  v12 = v11 - 2 * v3 - 2;
  memmove(
    v14,
    (char *)v14 + 2 * (unsigned int)v10 + 2,
    v11 - 2 * (unsigned int)(((__int64)v14 + 2 * (unsigned int)v10 + 2 - v5) >> 1));
  *(_DWORD *)(a1 + 32) = v12;
  return (unsigned int)IsSubString;
}
