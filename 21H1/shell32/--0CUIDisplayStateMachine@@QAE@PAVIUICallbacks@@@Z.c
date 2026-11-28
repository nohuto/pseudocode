/*
 * XREFs of ??0CUIDisplayStateMachine@@QAE@PAVIUICallbacks@@@Z @ 0x69C612CA
 * Callers:
 *     ??0COperationStatusTile@@AAE@PAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@PAUIOperationDataReader@@PAVCTileNotificationsBase@@0@Z @ 0x69B1B118 (--0COperationStatusTile@@AAE@PAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@PAUIOperationDataReade.c)
 * Callees:
 *     <none>
 */

CUIDisplayStateMachine *__thiscall CUIDisplayStateMachine::CUIDisplayStateMachine(
        CUIDisplayStateMachine *this,
        struct IUICallbacks *a2)
{
  CUIDisplayStateMachine *result; // eax

  *((_BYTE *)this + 32) = 0;
  *((_BYTE *)this + 56) = 0;
  *((_BYTE *)this + 80) = 0;
  *((_DWORD *)this + 22) = a2;
  *((_WORD *)this + 46) = 0;
  *((_BYTE *)this + 94) = 0;
  *((_BYTE *)this + 112) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_QWORD *)this + 2) = GetTickCount64();
  result = this;
  *((_BYTE *)this + 32) = 1;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 14;
  return result;
}
