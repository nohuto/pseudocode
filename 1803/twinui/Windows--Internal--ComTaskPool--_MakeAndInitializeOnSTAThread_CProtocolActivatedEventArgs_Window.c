/*
 * XREFs of Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CProtocolActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_d043b2c3f8bd57e2c7491111eea4b64d___ @ 0x1800A5994
 * Callers:
 *     _anonymous_namespace_::CastCallTelephone @ 0x1800A6430 (_anonymous_namespace_--CastCallTelephone.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1AgileGitPtr@@QEAA@XZ @ 0x180042740 (--1AgileGitPtr@@QEAA@XZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800427F4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f2da535437acf7e243f6fd82ffd03cab___ @ 0x1800A58F8 (Windows--Internal--ComTaskPool--QueueTask__lambda_f2da535437acf7e243f6fd82ffd03cab___.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CProtocolActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_d043b2c3f8bd57e2c7491111eea4b64d___(
        APTTYPE a1,
        int a2,
        void **a3,
        __int64 a4)
{
  unsigned int v6; // edx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // ebx
  _QWORD v11[4]; // [rsp+20h] [rbp-20h] BYREF
  APTTYPE pAptType; // [rsp+60h] [rbp+20h] BYREF
  int v13; // [rsp+68h] [rbp+28h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+70h] [rbp+30h] BYREF
  char v15; // [rsp+78h] [rbp+38h] BYREF

  v13 = a2;
  pAptType = a1;
  *a3 = 0LL;
  CoGetApartmentType(&pAptType, &pAptQualifier);
  v13 = 0;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v15);
  v11[0] = a4;
  v11[1] = &v15;
  v11[2] = &v13;
  v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_f2da535437acf7e243f6fd82ffd03cab___(v7, v6, v8, (__int64)v11);
  if ( v9 >= 0 )
  {
    v9 = v13;
    if ( v13 >= 0 )
      v9 = AgileGitPtr::CopyLocal((AgileGitPtr *)&v15, &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e, a3);
  }
  AgileGitPtr::~AgileGitPtr((AgileGitPtr *)&v15);
  return (unsigned int)v9;
}
