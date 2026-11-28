/*
 * XREFs of ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x180441538
 * Callers:
 *     ?v_WndProc@TouchpadGestureInputProvider@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180095710 (-v_WndProc@TouchpadGestureInputProvider@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ @ 0x1800957E0 (-_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z @ 0x180441438 (-_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z.c)
 *     ?_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x180441784 (-_ProcessPointerFrame@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 */

__int64 __fastcall TouchpadGestureInputProvider::_OnPointerDown(
        TouchpadGestureInputProvider *this,
        __int64 pointerId,
        __int64 a3)
{
  UINT32 v3; // esi
  HRESULT ContactCountForPointerId; // edi
  unsigned int v6; // edx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  const char *v10; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]
  int contactCount; // [rsp+30h] [rbp+8h] BYREF

  v3 = pointerId;
  if ( !this->m_contactCount )
  {
    ContactCountForPointerId = TouchpadGestureInputProvider::_InitializeInteractionContext(this, pointerId, a3);
    if ( ContactCountForPointerId < 0 )
    {
      v6 = 126;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v6,
        "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
        ContactCountForPointerId);
      return (unsigned int)ContactCountForPointerId;
    }
  }
  ContactCountForPointerId = TouchpadGestureInputProvider::_GetContactCountForPointerId(this, v3, &contactCount);
  if ( ContactCountForPointerId < 0 )
  {
    v6 = 130;
    goto LABEL_4;
  }
  this->m_contactCount = contactCount;
  v8 = TouchpadGestureInputProvider::_ProcessPointerFrame(this, v3);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( SkipPointerFrameMessages(v3) )
      return 0LL;
    else
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x88u,
               "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
               v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x87u,
      "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
      v8);
    return v9;
  }
}
