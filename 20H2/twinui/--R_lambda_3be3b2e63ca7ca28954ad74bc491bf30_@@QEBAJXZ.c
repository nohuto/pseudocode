/*
 * XREFs of ??R_lambda_3be3b2e63ca7ca28954ad74bc491bf30_@@QEBAJXZ @ 0x180314514
 * Callers:
 *     ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z @ 0x180322E14 (-TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800432AC (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z @ 0x180322FF0 (-TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_3be3b2e63ca7ca28954ad74bc491bf30_::operator()(unsigned int **a1)
{
  int RestrictionAccessHKEYWorker; // edi
  int v4; // ebx
  HKEY *v5; // [rsp+38h] [rbp-18h]
  HKEY *v6; // [rsp+38h] [rbp-18h]
  int v7[2]; // [rsp+40h] [rbp-10h] BYREF
  char v8; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v5 = (HKEY *)a1[2];
  *(_QWORD *)v7 = 0LL;
  v8 = 1;
  RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(1LL, **a1, 0LL, *(_QWORD *)a1[1], v7);
  if ( v8 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      v5,
      *(HKEY *)v7);
  if ( RestrictionAccessHKEYWorker >= 0 )
  {
    if ( !*(_QWORD *)a1[2] )
      return 0LL;
    v6 = (HKEY *)a1[3];
    *(_QWORD *)v7 = 0LL;
    v8 = 1;
    v4 = TryGetRestrictionAccessHKEYWorker(2LL, **a1, 0LL, *(_QWORD *)a1[1], v7);
    if ( v8 )
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        v6,
        *(HKEY *)v7);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEC,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE2,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)RestrictionAccessHKEYWorker);
    return (unsigned int)RestrictionAccessHKEYWorker;
  }
}
