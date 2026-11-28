/*
 * XREFs of ?GetCoreApplicationForContextId@HostedApplicationExperienceManager@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1801145B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z @ 0x18011434C (-GetContextForId@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationActiv.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall HostedApplicationExperienceManager::GetCoreApplicationForContextId(
        RTL_SRWLOCK *this,
        int a2,
        struct IInspectable **a3)
{
  unsigned int v6; // ebx
  RTL_SRWLOCK *v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v11; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a3 )
  {
    v6 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D8,
      (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)0x80004003LL);
    return v6;
  }
  v7 = this + 11;
  AcquireSRWLockExclusive(this + 11);
  HostedApplicationExperienceManager::GetContextForId((__int64)&this[-15], &v11, a2);
  v8 = v11;
  if ( v11 )
  {
    if ( *(_QWORD *)(v11 + 48) )
    {
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(v11 + 48));
      *a3 = *(struct IInspectable **)(v8 + 48);
      v6 = 0;
      goto LABEL_9;
    }
    v6 = -2147418113;
    v9 = 734LL;
  }
  else
  {
    v6 = -2147023728;
    v9 = 733LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)v6);
LABEL_9:
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  if ( v7 )
    ReleaseSRWLockExclusive(v7);
  return v6;
}
