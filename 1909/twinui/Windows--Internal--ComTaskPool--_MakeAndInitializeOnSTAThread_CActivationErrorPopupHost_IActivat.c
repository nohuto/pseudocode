/*
 * XREFs of Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CActivationErrorPopupHost_IActivationErrorPopup__lambda_4cbceac6bbf8c710f4e69b54d1552e12___ @ 0x1801213B0
 * Callers:
 *     ?CreateActivationErrorPopup@CActivationErrorPopupFactory@@UEAAJPEAPEAUIActivationErrorPopup@@@Z @ 0x180121B40 (-CreateActivationErrorPopup@CActivationErrorPopupFactory@@UEAAJPEAPEAUIActivationErrorPopup@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800406D0 (--1WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800843F0 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f2f1ec438f92b4d7225219722568e6b2___ @ 0x180121224 (Windows--Internal--ComTaskPool--QueueTask__lambda_f2f1ec438f92b4d7225219722568e6b2___.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CActivationErrorPopupHost_IActivationErrorPopup__lambda_4cbceac6bbf8c710f4e69b54d1552e12___(
        int a1,
        unsigned int a2,
        void **a3,
        __int64 a4)
{
  unsigned int v7; // ebx
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  _QWORD v12[3]; // [rsp+28h] [rbp-18h] BYREF
  int v13; // [rsp+70h] [rbp+30h] BYREF
  APTTYPE pAptType; // [rsp+80h] [rbp+40h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+88h] [rbp+48h] BYREF

  v13 = a1;
  *a3 = 0LL;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v7 = 33;
  else
    v7 = 65;
  v13 = 0;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v11);
  v12[0] = a4;
  v12[1] = &v11;
  v12[2] = &v13;
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_f2f1ec438f92b4d7225219722568e6b2___(v8, v7, a2, (__int64)v12);
  if ( v9 >= 0 )
  {
    v9 = v13;
    if ( v13 >= 0 )
      v9 = Microsoft::WRL::AgileRef::InternalResolve(
             (Microsoft::WRL::AgileRef *)&v11,
             &GUID_a8ba8f26_1af0_4ffa_a75b_9d71de60ae80,
             a3);
  }
  Microsoft::WRL::WeakRef::~WeakRef(&v11);
  return (unsigned int)v9;
}
