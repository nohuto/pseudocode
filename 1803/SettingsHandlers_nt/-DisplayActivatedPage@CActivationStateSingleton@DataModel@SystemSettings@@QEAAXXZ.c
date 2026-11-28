/*
 * XREFs of ?DisplayActivatedPage@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x1800C907C
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800C884C (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?IsDomainAccount@Policy@CreativeFramework@@YA_NXZ @ 0x1800CAF88 (-IsDomainAccount@Policy@CreativeFramework@@YA_NXZ.c)
 */

void __fastcall SystemSettings::DataModel::CActivationStateSingleton::DisplayActivatedPage(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  CreativeFramework::Policy *v5; // rcx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  WinSqmSetDWORD(0LL, 9402LL, 21LL, a4);
  if ( ((int)PolicyManager_GetPolicyInt(L"Licensing", L"AllowWindowsEntitlementReactivation", &v6) < 0 || v6)
    && *((_DWORD *)this + 488)
    && !*((_DWORD *)this + 453)
    && !CreativeFramework::Policy::IsDomainAccount(v5) )
  {
    *((_DWORD *)this + 472) = 0x2000;
  }
  *((_DWORD *)this + 472) |= 0xA8u;
  *((_QWORD *)this + 237) = L"SystemSettings_Activation_ACTIVATED_CONTENT";
  *((_BYTE *)this + 1936) = 0;
}
