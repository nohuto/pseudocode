/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)___ptr64_::DelegateInvokeHelper_IAsyncCallback__lambda_bc60676dab3684b8302258fdde9fabf0__&___ptr64__1_long_::Invoke @ 0x18000F0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ @ 0x18004D550 (-UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x18016A1E8 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IAsyncCallback::___long____ptr64_::DelegateInvokeHelper_IAsyncCallback__lambda_bc60676dab3684b8302258fdde9fabf0______ptr64__1_long_::Invoke(
        __int64 <args_0>,
        int a2)
{
  CompactOverlayManager *v2; // rcx
  HRESULT updated; // eax
  HRESULT v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(CompactOverlayManager **)(<args_0> + 16);
  v2->m_visibleLauncher = a2 == 0;
  updated = CompactOverlayManager::UpdateElevatedZOrder(v2);
  v4 = updated;
  if ( updated < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x291u,
      "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      updated);
  else
    v4 = 0;
  if ( v4 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v4);
  return (unsigned int)v4;
}
