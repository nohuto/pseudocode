/*
 * XREFs of ?_ContinueGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z @ 0x1803C634C
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@PEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1803C5E60 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UEAAJPEBUInteractionContextOutputInfo@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchpadGestureHandler::_ContinueGesture(
        TouchpadGestureHandler *this,
        const struct InteractionContextOutputInfo *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        int a6)
{
  __int64 v10; // rbx
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF

  v13 = 0LL;
  v10 = *((_QWORD *)this + 7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v10 + 32LL))(
          v10,
          *((unsigned int *)this + 10),
          *((unsigned int *)this + 11),
          &v13);
  if ( v11 >= 0 )
  {
    if ( v13 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int, _DWORD))(*(_QWORD *)v13 + 32LL))(
        v13,
        a3,
        a4,
        a5,
        a6,
        *((_DWORD *)a2 + 1));
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBC,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
      (const char *)(unsigned int)v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
}
