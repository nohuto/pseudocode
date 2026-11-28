/*
 * XREFs of ?IsDoublePinyinSchemeNameLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x1801654AC
 * Callers:
 *     ?HandleNotification@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18014BB50 (-HandleNotification@CCHSPinyinIME_DoublePinyinSchemeCollectionSetting@DataModel@Sys_ea_18014BB50.c)
 *     ?IsDoublePinyinSchemeItemLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180165464 (-IsDoublePinyinSchemeItemLegal@CCHSPinyinIMEData@@QEBA_NXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall CCHSPinyinIMEData::IsDoublePinyinSchemeNameLegal(CCHSPinyinIMEData *this)
{
  unsigned __int64 v1; // r10
  __int64 v2; // rdx
  _QWORD *v3; // r8
  unsigned __int64 i; // rcx
  _QWORD *v5; // r9

  v1 = *((_QWORD *)this + 41);
  v2 = 0LL;
  if ( v1 )
  {
    v3 = (_QWORD *)((char *)this + 312);
    while ( 2 )
    {
      for ( i = 0LL; i < 9; ++i )
      {
        if ( v3[3] < 8uLL )
          v5 = v3;
        else
          v5 = (_QWORD *)*v3;
        if ( *((_WORD *)v5 + v2) == asc_1803610F0[i] )
          return 0;
      }
      if ( ++v2 < v1 )
        continue;
      break;
    }
  }
  return 1;
}
