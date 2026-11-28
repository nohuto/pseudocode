/*
 * XREFs of ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z @ 0x1803524B0
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x180351774 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@W4NamespaceRestricti.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180012A3C (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180055484 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18026F060 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_5381bfbbc525e268aea1fb7d08f2526f_::operator() @ 0x180343D9C (_lambda_5381bfbbc525e268aea1fb7d08f2526f_--operator().c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180350CBC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestr.c)
 *     ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z @ 0x180352680 (-TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall TryGetRestrictionAccessHKEY(
        BOOL restrictionKeyAllow,
        const wchar_t *restrictionKeyBlock,
        HKEY__ **category,
        HKEY__ **restrictionKeyValue)
{
  HRESULT v6; // eax
  HKEY__ *m_ptr; // rax
  HRESULT RestrictionAccessHKEYWorker; // ebx
  HKEY__ *v9; // rax
  const wchar_t *restrictionKeyValuea; // [rsp+38h] [rbp-39h] BYREF
  wchar_t *v12; // [rsp+40h] [rbp-31h] BYREF
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > *p_allowKey; // [rsp+48h] [rbp-29h]
  HKEY__ *ptr; // [rsp+50h] [rbp-21h] BYREF
  char v15; // [rsp+58h] [rbp-19h]
  wil::ThreadErrorContext context; // [rsp+60h] [rbp-11h] BYREF
  _QWORD v17[4]; // [rsp+70h] [rbp-1h] BYREF
  wil::DiagnosticsInfo diagnostics; // [rsp+90h] [rbp+1Fh] BYREF
  __int64 v19; // [rsp+B0h] [rbp+3Fh]
  void *retaddr; // [rsp+D0h] [rbp+5Fh]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > > allowKey; // [rsp+E0h] [rbp+6Fh] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > > blockKey; // [rsp+E8h] [rbp+77h] BYREF

  v19 = -2LL;
  v12 = 0LL;
  LODWORD(restrictionKeyValuea) = 1;
  *category = 0LL;
  *restrictionKeyValue = 0LL;
  allowKey.m_ptr = 0LL;
  blockKey.m_ptr = 0LL;
  v17[0] = &restrictionKeyValuea;
  v17[1] = &v12;
  v17[2] = &allowKey;
  v17[3] = &blockKey;
  diagnostics.returnAddress = retaddr;
  diagnostics.file = "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h";
  diagnostics.name = 0LL;
  diagnostics.line = 218;
  wil::Feature<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::ReportUsageToService(
    restrictionKeyAllow,
    (wil::ReportingKind)restrictionKeyBlock,
    (unsigned __int64)category);
  wil::ThreadErrorContext::ThreadErrorContext(&context);
  v6 = lambda_5381bfbbc525e268aea1fb7d08f2526f_::operator()((__int64)v17);
  if ( v6 < 0 )
    wil::details::ReportFeatureError(v6, &context, 0xDB08F3u, &diagnostics);
  if ( context.m_data )
    context.m_data->latestSubscribedFailureSequenceId = context.m_sequenceIdLast;
  m_ptr = allowKey.m_ptr;
  if ( allowKey.m_ptr )
    goto LABEL_11;
  p_allowKey = &allowKey;
  ptr = 0LL;
  v15 = 1;
  RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(
                                  Legacy,
                                  (NamespaceRestrictionCategory)restrictionKeyValuea,
                                  0LL,
                                  v12,
                                  &ptr);
  if ( v15 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      p_allowKey,
      ptr);
  if ( RestrictionAccessHKEYWorker < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xFAu,
      "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      RestrictionAccessHKEYWorker);
    goto LABEL_14;
  }
  m_ptr = allowKey.m_ptr;
  if ( allowKey.m_ptr )
  {
LABEL_11:
    allowKey.m_ptr = 0LL;
    *category = m_ptr;
    v9 = blockKey.m_ptr;
    if ( blockKey.m_ptr )
    {
      blockKey.m_ptr = 0LL;
      *restrictionKeyValue = v9;
    }
  }
  RestrictionAccessHKEYWorker = 0;
LABEL_14:
  if ( blockKey.m_ptr )
    RegCloseKey(blockKey.m_ptr);
  if ( allowKey.m_ptr )
    RegCloseKey(allowKey.m_ptr);
  return (unsigned int)RestrictionAccessHKEYWorker;
}
