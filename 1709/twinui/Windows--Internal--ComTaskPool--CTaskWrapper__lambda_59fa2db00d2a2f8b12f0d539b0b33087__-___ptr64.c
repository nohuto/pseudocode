/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_59fa2db00d2a2f8b12f0d539b0b33087__&___ptr64_::Run @ 0x180097880
 * Callers:
 *     ??_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x1800976B0 (--_ECRemoteReleaseStub@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Initialize@TabletModePositioner@@AEAAJXZ @ 0x1800539A8 (-Initialize@TabletModePositioner@@AEAAJXZ.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_59fa2db00d2a2f8b12f0d539b0b33087______ptr64_::Run(
        __int64 a1)
{
  HRESULT v1; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = TabletModePositioner::Initialize(*(TabletModePositioner **)(a1 + 16));
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1B6u,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      v1);
}
