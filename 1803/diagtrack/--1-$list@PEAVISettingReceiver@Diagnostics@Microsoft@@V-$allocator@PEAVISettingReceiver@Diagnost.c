/*
 * XREFs of ??1?$list@PEAVISettingReceiver@Diagnostics@Microsoft@@V?$allocator@PEAVISettingReceiver@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800D24D0
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$1 @ 0x18008ED01 (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::AppIdMetadata_::_1_::dtor$4 @ 0x1800D2131 (_Microsoft--Diagnostics--AppIdMetadata--AppIdMetadata_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::AddProcess_::_1_::dtor$0 @ 0x1800D2F0E (_Microsoft--Diagnostics--AppIdMetadata--AddProcess_--_1_--dtor$0.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::list<Microsoft::Diagnostics::ISettingReceiver *>::~list<Microsoft::Diagnostics::ISettingReceiver *>(
        __int64 a1)
{
  char *v2; // r9
  char *v3; // rcx
  char *v4; // rbx

  v2 = **(char ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  v3 = *(char **)a1;
  if ( v2 != v3 )
  {
    do
    {
      v4 = *(char **)v2;
      std::_Deallocate(v2, 1uLL, 0x18uLL);
      v3 = *(char **)a1;
      v2 = v4;
    }
    while ( v4 != *(char **)a1 );
  }
  std::_Deallocate(v3, 1uLL, 0x18uLL);
}
