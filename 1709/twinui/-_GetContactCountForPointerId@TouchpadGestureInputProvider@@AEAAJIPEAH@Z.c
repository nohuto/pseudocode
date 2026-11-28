/*
 * XREFs of ?_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z @ 0x180441438
 * Callers:
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x180441538 (-_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     ?_OnPointerUp@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x180441600 (-_OnPointerUp@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     ?_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x180441698 (-_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800F014C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall TouchpadGestureInputProvider::_GetContactCountForPointerId(
        TouchpadGestureInputProvider *this,
        UINT32 pointerId,
        int *pCount)
{
  unsigned int LastError; // edi
  const char *v6; // r9
  unsigned __int64 v8; // rax
  POINTER_INFO *v9; // rax
  const char *v10; // r9
  POINTER_INFO *v11; // rbx
  unsigned int v12; // edx
  int v13; // edx
  __int64 v14; // r9
  unsigned int *p_pointerFlags; // r8
  unsigned int v16; // eax
  int v17; // ecx
  void *retaddr; // [rsp+28h] [rbp+0h]
  TouchpadGestureInputProvider *numContacts; // [rsp+30h] [rbp+8h] OVERLAPPED BYREF

  numContacts = this;
  LastError = 0;
  *pCount = 0;
  if ( !GetPointerFrameInfo(pointerId, (UINT32 *)&numContacts, 0LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0xB8u,
             "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v6);
  v8 = 96LL * (unsigned int)numContacts;
  if ( !is_mul_ok((unsigned int)numContacts, 0x60uLL) )
    v8 = -1LL;
  v9 = (POINTER_INFO *)operator new[](v8, &std::nothrow);
  v11 = v9;
  if ( v9 )
  {
    if ( GetPointerFrameInfo(pointerId, (UINT32 *)&numContacts, v9) )
    {
      v13 = 0;
      if ( (_DWORD)numContacts )
      {
        v14 = (unsigned int)numContacts;
        p_pointerFlags = &v11->pointerFlags;
        do
        {
          v16 = *p_pointerFlags;
          v17 = v13 + 1;
          p_pointerFlags += 24;
          if ( (v16 & 4) == 0 )
            v17 = v13;
          v13 = v17;
          --v14;
        }
        while ( v14 );
      }
      *pCount = v13;
      goto LABEL_16;
    }
    v12 = 188;
  }
  else
  {
    v12 = 187;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                v12,
                "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
                v10);
LABEL_16:
  operator delete[](v11);
  return LastError;
}
