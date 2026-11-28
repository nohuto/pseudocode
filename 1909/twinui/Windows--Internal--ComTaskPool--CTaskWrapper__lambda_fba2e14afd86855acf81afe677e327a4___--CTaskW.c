/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4___::CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4_____lambda_fba2e14afd86855acf81afe677e327a4___ @ 0x18036F098
 * Callers:
 *     ?ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBGPEAUIAsyncCallback@@@Z @ 0x18036FD50 (-ShowOverrideDialog@EDPNotificationHost@@UEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBGPEAUIAsyncCal.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18002A8C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4___::CTaskWrapper__lambda_fba2e14afd86855acf81afe677e327a4_____lambda_fba2e14afd86855acf81afe677e327a4___(
        __int64 a1,
        __int64 *a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  _QWORD *v7; // rdi

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(a1);
  *(_QWORD *)(a1 + 24) = a2[1];
  v4 = a2 + 4;
  *(_QWORD *)(a1 + 32) = a2[2];
  v5 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *(_QWORD *)(a1 + 16) = v5;
  *(_BYTE *)(a1 + 40) = *((_BYTE *)a2 + 24);
  *(_BYTE *)(a1 + 41) = 0;
  *((_BYTE *)a2 + 24) = 1;
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( (__int64 *)(a1 + 48) != a2 + 4 )
  {
    *(_QWORD *)(a1 + 48) = *v4;
    *v4 = 0LL;
  }
  *(_QWORD *)(a1 + 56) = a2[5];
  v6 = *((_DWORD *)a2 + 12);
  v7 = a2 + 7;
  *(_DWORD *)(a1 + 64) = v6;
  *(_QWORD *)(a1 + 72) = 0LL;
  if ( (_QWORD *)(a1 + 72) != v7 )
  {
    *(_QWORD *)(a1 + 72) = *v7;
    *v7 = 0LL;
  }
  *(_QWORD *)a1 = &off_1804A3970;
  return a1;
}
