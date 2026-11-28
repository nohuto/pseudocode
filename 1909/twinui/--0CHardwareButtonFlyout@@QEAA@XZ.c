/*
 * XREFs of ??0CHardwareButtonFlyout@@QEAA@XZ @ 0x18040752C
 * Callers:
 *     ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x1803FBE60 (-_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     IsComCtl32Present @ 0x1800B6FEC (IsComCtl32Present.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180418870 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

CHardwareButtonFlyout *__fastcall CHardwareButtonFlyout::CHardwareButtonFlyout(CHardwareButtonFlyout *this)
{
  char v2; // al
  __int64 v3; // r8
  unsigned int v4; // kr00_4
  CHardwareButtonFlyout *result; // rax

  v2 = IsComCtl32Present();
  *((_DWORD *)this + 2) = -2147024875;
  *((_DWORD *)this + 3) = 65538;
  *((_DWORD *)this + 4) = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 2) = CDUIResourceManager::InitThread(&g_resmgrHardwareButtonFlyout);
  *((_DWORD *)this + 34) = 3000;
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CHardwareButtonFlyout::`vftable';
  *((_QWORD *)this + 4) = L"194B991C-6E04-4C27-B83E-82113A4EAA1F";
  *((_QWORD *)this + 5) = L"73316277-253C-468F-AC24-E8E8027A8876";
  *((_QWORD *)this + 6) = L"A2D8F577-3E4D-4C2C-9548-82974C76DD1E";
  *((_QWORD *)this + 7) = L"DB56CBE9-2CA4-4E60-BB92-3DE45FDF5761";
  *((_QWORD *)this + 8) = L"059933B3-A082-4154-BF16-D954E9BF496B";
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 35) = 1000;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_WORD *)this + 120) = 256;
  *((_BYTE *)this + 242) = 0;
  *(_QWORD *)((char *)this + 244) = 0LL;
  *((_WORD *)this + 126) = 0;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_DWORD *)this + 72) = 0;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 38) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 40) = 0LL;
  *((_DWORD *)this + 82) = 0;
  *((_DWORD *)this + 92) = 0;
  *(_QWORD *)((char *)this + 396) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 54) = 0LL;
  *((_BYTE *)this + 440) = 0;
  Microsoft::WRL::WeakRef::WeakRef((CHardwareButtonFlyout *)((char *)this + 448));
  *((_QWORD *)this + 10) = v3;
  v4 = *((_DWORD *)this + 35);
  *(_QWORD *)((char *)this + 380) = v3;
  result = this;
  *((_DWORD *)this + 36) = v4 / 0xFF;
  *(_QWORD *)((char *)this + 388) = v3;
  return result;
}
