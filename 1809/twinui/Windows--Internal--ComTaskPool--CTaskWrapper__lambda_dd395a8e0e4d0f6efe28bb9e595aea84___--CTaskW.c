/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd395a8e0e4d0f6efe28bb9e595aea84___::CTaskWrapper__lambda_dd395a8e0e4d0f6efe28bb9e595aea84_____lambda_dd395a8e0e4d0f6efe28bb9e595aea84___ @ 0x1800AA6FC
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd395a8e0e4d0f6efe28bb9e595aea84_____lambda_dd395a8e0e4d0f6efe28bb9e595aea84___ @ 0x1800AA76C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_dd395a8e0e4d0.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036204 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18012A828 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd395a8e0e4d0f6efe28bb9e595aea84___::CTaskWrapper__lambda_dd395a8e0e4d0f6efe28bb9e595aea84_____lambda_dd395a8e0e4d0f6efe28bb9e595aea84___(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 8);
  std::wstring::wstring(a1 + 32, a2 + 16);
  *(_QWORD *)a1 = &off_18045EA50;
  return a1;
}
