/*
 * XREFs of ?get_IsEnabled@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAAJPEAE@Z @ 0x1801B63C0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18019748C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x18019ED2C (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::get_IsEnabled(
        HSTRING *this,
        bool *a2)
{
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rdi
  PCWSTR StringRawBuffer; // rax
  unsigned __int64 v6; // r8
  char *v7; // rdx
  __int64 v8; // rax
  _QWORD *v9; // rax
  unsigned __int64 v10; // rbx
  void *v12[3]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v13; // [rsp+38h] [rbp-20h]

  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  StringRawBuffer = WindowsGetStringRawBuffer(this[27], 0LL);
  v6 = 0LL;
  v13 = 7LL;
  v12[2] = 0LL;
  v7 = (char *)StringRawBuffer;
  LOWORD(v12[0]) = 0;
  if ( *StringRawBuffer )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)&v7[2 * v8] );
    v6 = v8;
  }
  std::wstring::assign(v12, v7, v6);
  v9 = (_QWORD *)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                   (__int64 *)Instance + 36,
                   v12);
  v10 = (v9[1] - *v9) / 144LL;
  if ( v13 >= 8 )
    operator delete(v12[0]);
  *a2 = v10 < 0x10;
  return 0LL;
}
