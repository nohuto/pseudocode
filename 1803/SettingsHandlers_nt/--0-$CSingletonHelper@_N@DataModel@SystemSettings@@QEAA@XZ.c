/*
 * XREFs of ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x18001100C
 * Callers:
 *     _dynamic_initializer_for__g_LockScreenBackgroundUpdatingSingleton__ @ 0x180002AE0 (_dynamic_initializer_for__g_LockScreenBackgroundUpdatingSingleton__.c)
 *     ??0InputTouchSingleton@Input@SystemSettings@@QEAA@XZ @ 0x180017DC8 (--0InputTouchSingleton@Input@SystemSettings@@QEAA@XZ.c)
 *     ??0?$_Ref_count_obj@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@QEAA@XZ @ 0x180027B28 (--0-$_Ref_count_obj@VColorFilteringSettingState@DataModel@SystemSettings@@@std@@QEAA@XZ.c)
 *     ??0?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x18010B460 (--0-$CGetValueAsyncSingletonHandler@V-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@_N@DataModel@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>(__int64 a1)
{
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = &SystemSettings::DataModel::CSingletonHelper<bool>::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)(a1 + 40) = 0;
  *(_BYTE *)(a1 + 42) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 48), 0, 0);
  *(_DWORD *)(a1 + 88) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 96), 0, 0);
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_BYTE *)(a1 + 144) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_DWORD *)(a1 + 160) = -2147418113;
  *(_QWORD *)(a1 + 32) = a1 + 24;
  *(_QWORD *)(a1 + 24) = a1 + 24;
  return a1;
}
