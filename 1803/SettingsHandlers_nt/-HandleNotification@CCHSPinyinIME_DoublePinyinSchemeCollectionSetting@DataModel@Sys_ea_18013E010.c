/*
 * XREFs of ?HandleNotification@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18013E010
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsDoublePinyinSchemeItemLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180155FAC (-IsDoublePinyinSchemeItemLegal@CCHSPinyinIMEData@@QEBA_NXZ.c)
 *     ?IsDoublePinyinSchemeNameLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180155FF0 (-IsDoublePinyinSchemeNameLegal@CCHSPinyinIMEData@@QEBA_NXZ.c)
 *     ?IsDoublePinyinSchemeSchemeLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180156040 (-IsDoublePinyinSchemeSchemeLegal@CCHSPinyinIMEData@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_DoublePinyinSchemeCollectionSetting::HandleNotification(
        __int64 a1,
        void **a2)
{
  int v4; // ecx
  const WCHAR *v5; // rdx
  __int64 v6; // r9
  char *v7; // rcx
  char v8; // r14
  int v9; // ebp
  _DWORD *v10; // rsi
  _QWORD *v11; // rax
  char *v12; // r8
  unsigned __int16 *v13; // rdx
  signed __int64 v14; // r8
  int v15; // r11d
  int v16; // r10d
  char v17; // cl
  __int64 v18; // r11
  bool v19; // al
  RTL_SRWLOCK *v20; // rbx
  RTL_SRWLOCK *v21; // rcx

  v4 = *(_DWORD *)a2;
  if ( ((*(_DWORD *)a2 - 5) & 0xFFFFFFFB) == 0 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 224), L"Value");
    v5 = (const WCHAR *)L"IsApplicable";
    goto LABEL_30;
  }
  switch ( v4 )
  {
    case 27:
      v5 = L"Value";
LABEL_30:
      v21 = (RTL_SRWLOCK *)(a1 - 224);
LABEL_31:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v21, v5);
      return std::wstring::_Tidy(a2 + 2, 1, 0LL);
    case 28:
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 224), (const WCHAR *)&stru_1803BA5C0);
      v5 = (const WCHAR *)&stru_1803BB3B0;
      goto LABEL_30;
    case 29:
      v6 = *(_QWORD *)(a1 + 40);
      v7 = (char *)(v6 + 304);
      if ( *(_QWORD *)(v6 + 328) >= 8uLL )
        v7 = *(char **)v7;
      v8 = 0;
      v9 = 0;
      if ( *(int *)(a1 + 768) <= 0 )
      {
LABEL_20:
        if ( CCHSPinyinIMEData::IsDoublePinyinSchemeItemLegal(*(CCHSPinyinIMEData **)(a1 + 40)) )
        {
          v17 = 1;
          goto LABEL_24;
        }
      }
      else
      {
        v10 = (_DWORD *)(a1 + 688);
        v11 = (_QWORD *)(a1 + 48);
        while ( 1 )
        {
          v12 = v11[3] < 8uLL ? (char *)v11 : (char *)*v11;
          v13 = (unsigned __int16 *)v7;
          v14 = v12 - v7;
          do
          {
            v15 = *(unsigned __int16 *)((char *)v13 + v14);
            v16 = *v13 - v15;
            if ( v16 )
              break;
            ++v13;
          }
          while ( v15 );
          if ( !v16 && *(_DWORD *)(v6 + 400) != *v10 )
            break;
          ++v9;
          ++v10;
          v11 += 4;
          if ( v9 >= *(_DWORD *)(a1 + 768) )
            goto LABEL_20;
        }
        v8 = 1;
      }
      v17 = 0;
LABEL_24:
      *(_BYTE *)(*(_QWORD *)(a1 + 40) + 296LL) = v17;
      v18 = *(_QWORD *)(a1 + 40);
      v19 = v8 || !CCHSPinyinIMEData::IsDoublePinyinSchemeNameLegal(*(CCHSPinyinIMEData **)(a1 + 40));
      *(_BYTE *)(v18 + 297) = v19;
      *(_BYTE *)(*(_QWORD *)(a1 + 40) + 298LL) = !CCHSPinyinIMEData::IsDoublePinyinSchemeSchemeLegal(*(CCHSPinyinIMEData **)(a1 + 40));
      v20 = (RTL_SRWLOCK *)(a1 - 224);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v20, (const WCHAR *)&stru_1803B9AD0);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v20, (const WCHAR *)&stru_1803B9C30);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v20, (const WCHAR *)&stru_1803BA1C0);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v20, (const WCHAR *)&stru_1803B9FC0);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v20, (const WCHAR *)&stru_1803BA020);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v20, (const WCHAR *)&stru_1803BA070);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v20, (const WCHAR *)&stru_1803BA490);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v20, (const WCHAR *)&stru_1803B96D0);
      v5 = (const WCHAR *)&stru_1803B9850;
      v21 = v20;
      goto LABEL_31;
  }
  return std::wstring::_Tidy(a2 + 2, 1, 0LL);
}
