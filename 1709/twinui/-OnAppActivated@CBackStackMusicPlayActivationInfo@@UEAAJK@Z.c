/*
 * XREFs of ?OnAppActivated@CBackStackMusicPlayActivationInfo@@UEAAJK@Z @ 0x1801C8C20
 * Callers:
 *     <none>
 * Callees:
 *     ?_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z @ 0x18000A498 (-_TakeOwnershipOfHandleAndStartMonitoring@CCrashDetector@@AEAAJPEAXPEAVCHandler@1@@Z.c)
 *     ??0CCrashDetector@@QEAA@XZ @ 0x18000A5B8 (--0CCrashDetector@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CCoTaskMemPtr@E@@QEAA@PEAE@Z @ 0x18015F480 (--0-$CCoTaskMemPtr@E@@QEAA@PEAE@Z.c)
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 *     ??_GCCrashDetector@@QEAAPEAXI@Z @ 0x1801C8510 (--_GCCrashDetector@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CBackStackMusicPlayActivationInfo::OnAppActivated(
        CBackStackMusicPlayActivationInfo *this,
        DWORD dwTargetPid)
{
  unsigned __int8 *v3; // rax
  void *obj; // rdi
  CCrashDetector *v5; // rax
  CCrashDetector *v6; // rax
  CCrashDetector *v7; // rsi
  CCrashDetector *v8; // rbx
  char *v9; // r14
  CCrashDetector::CHandler *v10; // rax
  CCrashDetector *v11; // rcx
  CAutoHandle<void *> shProcess; // [rsp+50h] [rbp+18h] BYREF

  v3 = (unsigned __int8 *)OpenProcess(0x100000u, 0, dwTargetPid);
  CCoTaskMemPtr<unsigned char>::CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<unsigned char> *)&shProcess, v3);
  obj = shProcess._obj;
  if ( (unsigned __int64)shProcess._obj - 1 > 0xFFFFFFFFFFFFFFFDuLL
    || ((v5 = (CCrashDetector *)operator new(0x18uLL, &std::nothrow)) == 0LL
      ? (v7 = 0LL)
      : (CCrashDetector::CCrashDetector(v5), v7 = v6),
        (v8 = v7) == 0LL) )
  {
LABEL_17:
    if ( (((unsigned __int64)obj + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      CloseHandle(obj);
    return 0LL;
  }
  v9 = (char *)obj;
  obj = 0LL;
  v10 = (CCrashDetector::CHandler *)operator new(0x10uLL, &std::nothrow);
  if ( v10 )
    v10->__vftable = (CCrashDetector::CHandler_vtbl *)CCrashDetector::CLambdaHandler__lambda_25765fb99bba58ad879faf5d8f5223a2___::_vftable_;
  if ( (int)CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(v7, v9, v10) < 0 )
  {
LABEL_15:
    if ( !v8 )
      return 0LL;
    CCrashDetector::`scalar deleting destructor'(v8, 1);
    goto LABEL_17;
  }
  v11 = this->_spAppCrashDetector._obj;
  v8 = 0LL;
  this->_spAppCrashDetector._obj = 0LL;
  if ( v11 )
    CCrashDetector::`scalar deleting destructor'(v11, 1);
  this->_spAppCrashDetector._obj = v7;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 22), 0x16u, WPP_93ef8e8df5e4325238903493550e4d29_Traceguids);
    goto LABEL_15;
  }
  return 0LL;
}
