/*
 * XREFs of Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CActivationErrorPopupHost_IActivationErrorPopup__lambda_a164b79d9812b8599aa18fa9eb112f03___ @ 0x180016FCC
 * Callers:
 *     ?CreateActivationErrorPopup@CActivationErrorPopupFactory@@UEAAJPEAPEAUIActivationErrorPopup@@@Z @ 0x180016FA0 (-CreateActivationErrorPopup@CActivationErrorPopupFactory@@UEAAJPEAPEAUIActivationErrorPopup@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_fdcb9cb720fc4d5ea225bf05bc112bc8___ @ 0x18001707C (Windows--Internal--ComTaskPool--QueueTask__lambda_fdcb9cb720fc4d5ea225bf05bc112bc8___.c)
 *     ??1AgileGitPtr@@QEAA@XZ @ 0x180042740 (--1AgileGitPtr@@QEAA@XZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800427F4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CActivationErrorPopupHost_IActivationErrorPopup__lambda_a164b79d9812b8599aa18fa9eb112f03___(
        int a1,
        unsigned int a2,
        void **a3,
        __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // ebx
  _BYTE v11[8]; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v12[3]; // [rsp+28h] [rbp-18h] BYREF
  int v13; // [rsp+60h] [rbp+20h] BYREF
  APTTYPE pAptType; // [rsp+70h] [rbp+30h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+78h] [rbp+38h] BYREF

  v13 = a1;
  *a3 = 0LL;
  CoGetApartmentType(&pAptType, &pAptQualifier);
  v13 = 0;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)v11);
  v12[0] = a4;
  v12[1] = v11;
  v12[2] = &v13;
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_fdcb9cb720fc4d5ea225bf05bc112bc8___(v8, v7, a2, v12);
  if ( v9 >= 0 )
  {
    v9 = v13;
    if ( v13 >= 0 )
      v9 = AgileGitPtr::CopyLocal((AgileGitPtr *)v11, &GUID_a8ba8f26_1af0_4ffa_a75b_9d71de60ae80, a3);
  }
  AgileGitPtr::~AgileGitPtr((AgileGitPtr *)v11);
  return (unsigned int)v9;
}
