/*
 * XREFs of ??1CConfirmConflictResultInfo@@QAE@XZ @ 0x69A24280
 * Callers:
 *     ?Confirm@CTransferConfirmationProxy@@UAGJPBUCONFIRMOP@@PAW4CONFIRMATIONRESPONSE@@PAH@Z @ 0x69BA79E0 (-Confirm@CTransferConfirmationProxy@@UAGJPBUCONFIRMOP@@PAW4CONFIRMATIONRESPONSE@@PAH@Z.c)
 *     ?s_Duplicate@CConfirmConflictResultInfo@@CGJPAUCONFIRM_CONFLICT_RESULT_INFO@@PBU2@@Z @ 0x69BFA1E1 (-s_Duplicate@CConfirmConflictResultInfo@@CGJPAUCONFIRM_CONFLICT_RESULT_INFO@@PBU2@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CConfirmConflictResultInfo::~CConfirmConflictResultInfo(CConfirmConflictResultInfo *this)
{
  void *v1; // edx

  v1 = *(void **)this;
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  CoTaskMemFree(v1);
}
