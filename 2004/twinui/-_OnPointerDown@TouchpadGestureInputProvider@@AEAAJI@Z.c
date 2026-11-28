/*
 * XREFs of ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1803C6084
 * Callers:
 *     ?v_WndProc@TouchpadGestureInputProvider@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180099F10 (-v_WndProc@TouchpadGestureInputProvider@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ @ 0x18005E74C (-_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18010F398 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z @ 0x1803C5F6C (-_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z.c)
 *     ?_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x1803C62FC (-_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 */

__int64 __fastcall TouchpadGestureInputProvider::_OnPointerDown(
        TouchpadGestureInputProvider *this,
        __int64 a2,
        __int64 a3)
{
  UINT32 v3; // esi
  int ContactCountForPointerId; // edi
  __int64 v6; // rdx
  int v8; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v12; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  if ( !*((_DWORD *)this + 12) )
  {
    ContactCountForPointerId = TouchpadGestureInputProvider::_InitializeInteractionContext(this, a2, a3);
    if ( ContactCountForPointerId < 0 )
    {
      v6 = 126LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        (const char *)(unsigned int)ContactCountForPointerId);
      return (unsigned int)ContactCountForPointerId;
    }
  }
  ContactCountForPointerId = TouchpadGestureInputProvider::_GetContactCountForPointerId(this, v3, &v12);
  if ( ContactCountForPointerId < 0 )
  {
    v6 = 130LL;
    goto LABEL_4;
  }
  *((_DWORD *)this + 12) = v12;
  v8 = TouchpadGestureInputProvider::_ProcessPointerFrame(this, v3);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( SkipPointerFrameMessages(v3) )
      return 0LL;
    else
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x88,
               (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
               v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x87,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
}
