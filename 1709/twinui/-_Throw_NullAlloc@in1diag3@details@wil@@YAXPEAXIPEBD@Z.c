/*
 * XREFs of ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801B1888
 * Callers:
 *     ?RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z @ 0x18006B7A4 (-RuntimeClassInitialize@ModalWindowExperienceManager@@QEAAJPEBGAEBU_GUID@@@Z.c)
 *     ?make_cotaskmem_string@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x1800F67B0 (-make_cotaskmem_string@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEA.c)
 *     ?RuntimeClassInitialize@OpenWithOptionsServiceProvider@@QEAAJW4IMMERSIVE_OPENWITH_FLAGS@@PEAUIUnknown@@PEBGK@Z @ 0x1801AB2D4 (-RuntimeClassInitialize@OpenWithOptionsServiceProvider@@QEAAJW4IMMERSIVE_OPENWITH_FLAGS@@PEAUIUn.c)
 *     ?GetProcessPath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x1801DA09C (-GetProcessPath@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@PEBG@Z.c)
 *     _lambda_a450591cb453182abd614cd48b434a44_::operator() @ 0x18033CAAC (_lambda_a450591cb453182abd614cd48b434a44_--operator().c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x18007BFB4 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::in1diag3::_Throw_NullAlloc(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *fileName)
{
  void *returnAddress; // [rsp+48h] [rbp+0h]

  if ( wil::details::g_pfnOriginateCallback )
    wil::details::g_pfnOriginateCallback(Exception, -2147024882);
  wil::details::ReportFailure_Hr(
    callerReturnAddress,
    lineNumber,
    fileName,
    0LL,
    0LL,
    returnAddress,
    Exception,
    -2147024882);
}
