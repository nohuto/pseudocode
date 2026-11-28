/*
 * XREFs of ?SendLastKnownOnScreenInfo@CInputDialExperienceManager@@UEAAJXZ @ 0x18027BD40
 * Callers:
 *     ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z @ 0x18027A5B0 (-OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SendDeviceSize@CInputDialExperienceManager@@AEAAJUtagRECT@@@Z @ 0x18027B960 (-SendDeviceSize@CInputDialExperienceManager@@AEAAJUtagRECT@@@Z.c)
 *     ?SendOnScreenPositionUpdate@CInputDialExperienceManager@@AEAAJUtagPOINT@@@Z @ 0x18027C1E4 (-SendOnScreenPositionUpdate@CInputDialExperienceManager@@AEAAJUtagPOINT@@@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::SendLastKnownOnScreenInfo(CInputDialExperienceManager *this)
{
  HRESULT v2; // eax
  unsigned int v3; // edi
  HRESULT v5; // eax
  unsigned int v6; // ebx
  tagRECT v7; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( !BYTE6(this->_shellHookService.ptr_) )
    return 0LL;
  v7 = *(tagRECT *)&this->_currentUXPosition.x;
  v2 = CInputDialExperienceManager::SendDeviceSize((CInputDialExperienceManager *)((char *)this - 112), &v7);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x422u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v2);
    return v3;
  }
  v5 = CInputDialExperienceManager::SendOnScreenPositionUpdate(
         (CInputDialExperienceManager *)((char *)this - 112),
         *(tagPOINT *)&this->_shellHookCookie);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x423u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v5);
  return v6;
}
