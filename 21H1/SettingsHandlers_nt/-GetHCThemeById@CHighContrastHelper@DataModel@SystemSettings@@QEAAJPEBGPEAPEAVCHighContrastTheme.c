/*
 * XREFs of ?GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme@23@@Z @ 0x18006517C
 * Callers:
 *     ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800640C0 (-Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180064620 (-SetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::GetHCThemeById(
        SystemSettings::DataModel::CHighContrastHelper *this,
        const WCHAR *a2,
        struct SystemSettings::DataModel::CHighContrastTheme **a3)
{
  unsigned int v5; // edi
  unsigned __int64 v6; // rsi
  __int64 v7; // rbx
  struct SystemSettings::DataModel::CHighContrastTheme *v8; // rcx

  v5 = -2147024809;
  AcquireSRWLockShared(&stru_180391DF8);
  *a3 = 0LL;
  v6 = *((_QWORD *)&xmmword_180391DB0 + 1);
  v7 = 0LL;
  if ( *((_QWORD *)&xmmword_180391DB0 + 1) )
  {
    while ( CompareStringOrdinal(
              *(LPCWCH *)(*(_QWORD *)(*(_QWORD *)(xmmword_180391DB0 + 8 * v7) + 8LL) + 256LL),
              -1,
              a2,
              -1,
              1) != 2 )
    {
      if ( ++v7 >= v6 )
        goto LABEL_6;
    }
    v8 = *(struct SystemSettings::DataModel::CHighContrastTheme **)(*(_QWORD *)(xmmword_180391DB0 + 8 * v7) + 8LL);
    *a3 = v8;
    (*(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v8 + 8LL))(v8);
    v5 = 0;
  }
LABEL_6:
  ReleaseSRWLockShared(&stru_180391DF8);
  return v5;
}
