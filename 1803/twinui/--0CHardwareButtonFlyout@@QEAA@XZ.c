/*
 * XREFs of ??0CHardwareButtonFlyout@@QEAA@XZ @ 0x18039C8B4
 * Callers:
 *     ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x180375924 (-_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     IsComCtl32Present @ 0x18005CF88 (IsComCtl32Present.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803AC790 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

CHardwareButtonFlyout *__fastcall CHardwareButtonFlyout::CHardwareButtonFlyout(CHardwareButtonFlyout *this)
{
  char v2; // al
  __int64 v3; // r8
  __int64 v4; // r8
  unsigned int v5; // kr00_4
  CHardwareButtonFlyout *result; // rax

  v2 = IsComCtl32Present();
  *((_DWORD *)this + 2) = -2147024875;
  *((_DWORD *)this + 3) = 65538;
  v3 = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 4) = v3;
  *((_DWORD *)this + 2) = CDUIResourceManager::InitThread(&g_resmgrHardwareButtonFlyout, 65538LL, v3);
  *((_DWORD *)this + 24) = 3000;
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CHardwareButtonFlyout::`vftable';
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 25) = 1000;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_WORD *)this + 100) = 256;
  *((_BYTE *)this + 202) = 0;
  *(_QWORD *)((char *)this + 204) = 0LL;
  *((_WORD *)this + 106) = 0;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_DWORD *)this + 62) = 0;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 33) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  *((_QWORD *)this + 35) = 0LL;
  *((_DWORD *)this + 72) = 0;
  *((_DWORD *)this + 84) = 0;
  *(_QWORD *)((char *)this + 364) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_BYTE *)this + 408) = 0;
  Microsoft::WRL::WeakRef::WeakRef((CHardwareButtonFlyout *)((char *)this + 416));
  *((_QWORD *)this + 5) = v4;
  v5 = *((_DWORD *)this + 25);
  *(_QWORD *)((char *)this + 348) = v4;
  result = this;
  *((_DWORD *)this + 26) = v5 / 0xFF;
  *(_QWORD *)((char *)this + 356) = v4;
  return result;
}
