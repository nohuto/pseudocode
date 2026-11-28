/*
 * XREFs of ??1?$locked_struct@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800B0BF4
 * Callers:
 *     _CSplashScreenUIController::CSplashScreenUIController_::_1_::dtor$4 @ 0x1803C1F5B (_CSplashScreenUIController--CSplashScreenUIController_--_1_--dtor$4.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18009C900 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::locked_struct<CSplashScreenUIController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<CSplashScreenUIController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(
        char *a1)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  `eh vector destructor iterator'(
    a1,
    8uLL,
    4,
    (void (*)(void *))Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>);
}
