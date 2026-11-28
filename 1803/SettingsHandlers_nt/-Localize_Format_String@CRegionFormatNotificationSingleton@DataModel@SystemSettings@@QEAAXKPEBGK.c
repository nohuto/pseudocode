/*
 * XREFs of ?Localize_Format_String@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAAXKPEBGKPEAGK@Z @ 0x180101FA8
 * Callers:
 *     ?s_FillDatesProc@CDateFormatSetting@DataModel@SystemSettings@@KAHPEAGK0_J@Z @ 0x1801027A0 (-s_FillDatesProc@CDateFormatSetting@DataModel@SystemSettings@@KAHPEAGK0_J@Z.c)
 *     ?s_FillTimesProc@CTimeFormatSetting@DataModel@SystemSettings@@KAHPEAG_J@Z @ 0x180102950 (-s_FillTimesProc@CTimeFormatSetting@DataModel@SystemSettings@@KAHPEAG_J@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LoadLocalizedChars@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@IEAAJXZ @ 0x180101D94 (-LoadLocalizedChars@CRegionFormatNotificationSingleton@DataModel@SystemSettings@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CRegionFormatNotificationSingleton::Localize_Format_String(
        _RTL_CRITICAL_SECTION *this,
        int a2,
        char *a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  __int64 v5; // rbx
  SystemSettings::DataModel::CRegionFormatNotificationSingleton *v8; // rcx
  int LocalizedChars; // eax
  char v10; // cl
  BOOL v11; // r10d
  unsigned __int16 *v12; // rcx
  const unsigned __int16 *v13; // r11
  unsigned __int16 *v14; // r9
  signed __int64 v15; // rdi
  unsigned __int16 v16; // r8
  __int16 v17; // ax
  _RTL_CRITICAL_SECTION *v18; // [rsp+50h] [rbp+8h] BYREF

  v18 = this;
  v5 = a4;
  EnterCriticalSection(&stru_180465FA8);
  v18 = &stru_180465FA8;
  if ( !byte_180465FD0 )
  {
    LocalizedChars = SystemSettings::DataModel::CRegionFormatNotificationSingleton::LoadLocalizedChars(v8);
    v10 = byte_180465FD0;
    if ( LocalizedChars >= 0 )
      v10 = 1;
    byte_180465FD0 = v10;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v18);
  v11 = 0;
  v12 = a5;
  v13 = (const unsigned __int16 *)&a3[2 * v5];
  v14 = a5 + 80;
  if ( a3 < (char *)v13 )
  {
    v15 = a3 - (char *)a5;
    do
    {
      if ( v12 >= v14 )
        goto LABEL_14;
      v16 = *(unsigned __int16 *)((char *)v12 + v15);
      if ( !v16 )
        break;
      if ( v16 == 39 )
      {
        v11 = !v11;
      }
      else if ( !v11 )
      {
        if ( a2 == 4099 || a2 == 121 )
        {
          switch ( v16 )
          {
            case 'H':
              v17 = word_180465FD2;
              goto LABEL_35;
            case 'h':
              v17 = word_180465FD4;
              goto LABEL_35;
            case 'm':
              v17 = word_180465FD8;
              goto LABEL_35;
            case 's':
              v17 = word_180465FDA;
              goto LABEL_35;
            case 't':
              v17 = word_180465FDC;
              goto LABEL_35;
          }
        }
        else if ( (unsigned int)(a2 - 31) <= 1 )
        {
          switch ( v16 )
          {
            case 'M':
              v17 = word_180465FD6;
              goto LABEL_35;
            case 'd':
              v17 = word_180465FDE;
              goto LABEL_35;
            case 'y':
              v17 = word_180465FE0;
LABEL_35:
              *v12 = v17;
              goto LABEL_12;
          }
        }
      }
      *v12 = v16;
LABEL_12:
      ++v12;
    }
    while ( (unsigned __int16 *)((char *)v12 + v15) < v13 );
  }
  if ( v12 < v14 )
    *v12 = 0;
  else
LABEL_14:
    *(v14 - 1) = 0;
}
