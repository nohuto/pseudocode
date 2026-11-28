/*
 * XREFs of ?IsVoicePackageIndependent@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D1C3C
 * Callers:
 *     ?RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800D13B8 (-RequestUninstallInternal@AddVoicesSingleton@Speech@SystemSettings@@AEAAJAEBV-$vector@V-$basic_s.c)
 *     ?get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x1800DED50 (-get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x1800356E0 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 */

bool __fastcall SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageIndependent(__int64 a1, void **a2)
{
  void **v2; // rdi
  __int64 v3; // rcx
  void *v4; // r10
  __int64 v5; // rbx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // r10
  __int64 v9; // rax
  unsigned __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 v13; // r11
  __int64 v14; // rax
  __int64 *v15; // r11
  __int64 v16; // r11
  bool v17; // bl
  bool result; // al

  v2 = a2;
  v3 = qword_18039A6C8;
  v4 = a2[2];
  v5 = qword_18039A6C8;
  if ( (unsigned __int64)a2[3] >= 8 )
    a2 = (void **)*a2;
  v6 = 0xCBF29CE484222325uLL;
  v7 = 0LL;
  v8 = 2LL * (_QWORD)v4;
  if ( v8 )
  {
    do
    {
      v9 = *((unsigned __int8 *)a2 + v7++);
      v6 = 0x100000001B3LL * (v9 ^ v6);
    }
    while ( v7 < v8 );
  }
  v10 = qword_18039A6F0 & (v6 ^ HIDWORD(v6));
  if ( qword_18039A6F8 <= v10 )
    v10 += -1LL - ((unsigned __int64)qword_18039A6F0 >> 1);
  v11 = qword_18039A6D8;
  v12 = 2 * v10;
  v13 = *(_QWORD *)(qword_18039A6D8 + 8 * v12);
  while ( 1 )
  {
    if ( *(_QWORD *)(v11 + 8 * v12) == v3 )
      v14 = v3;
    else
      v14 = **(_QWORD **)(v11 + 8 * v12 + 8);
    if ( v13 == v14 )
    {
      v16 = v3;
      goto LABEL_18;
    }
    if ( std::operator==<unsigned short>((_QWORD *)(v13 + 16), v2) )
      break;
    v13 = *v15;
    v11 = qword_18039A6D8;
    v3 = qword_18039A6C8;
  }
  if ( !std::operator==<unsigned short>(v2, v15 + 2) )
    v16 = qword_18039A6C8;
LABEL_18:
  v17 = v16 != v5;
  if ( (unsigned __int64)v2[3] >= 8 )
    operator delete(*v2);
  result = v17;
  v2[2] = 0LL;
  v2[3] = (void *)7;
  *(_WORD *)v2 = 0;
  return result;
}
