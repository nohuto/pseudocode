/*
 * XREFs of ?IsDefaultVoiceLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D3808
 * Callers:
 *     ?get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x1800E09F0 (-get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Speech::AddVoicesSingleton::IsDefaultVoiceLanguage(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // r10
  _WORD *v4; // rcx
  __int64 *v5; // rdx
  __int64 v6; // rax
  bool i; // zf
  int v8; // ecx
  int v9; // eax
  bool v10; // di
  bool result; // al

  v3 = *(_QWORD *)(a2 + 16);
  if ( *(_QWORD *)(a2 + 24) < 8uLL )
    v4 = (_WORD *)a2;
  else
    v4 = *(_WORD **)a2;
  v5 = &qword_18039B808;
  v6 = v3;
  if ( (unsigned __int64)qword_18039B820 >= 8 )
    v5 = (__int64 *)qword_18039B808;
  if ( qword_18039B818 < v3 )
    v6 = qword_18039B818;
  for ( i = v6 == 0; ; i = v6 == 0 )
  {
    if ( i )
    {
      v8 = 0;
      goto LABEL_13;
    }
    if ( *(_WORD *)v5 != *v4 )
      break;
    v5 = (__int64 *)((char *)v5 + 2);
    ++v4;
    --v6;
  }
  v8 = *(_WORD *)v5 < *v4 ? -1 : 1;
LABEL_13:
  v9 = qword_18039B818 != v3;
  if ( qword_18039B818 < v3 )
    v9 = -1;
  if ( v8 )
    v9 = v8;
  v10 = v9 == 0;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    operator delete(*(void **)a2);
  *(_QWORD *)(a2 + 16) = 0LL;
  result = v10;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  return result;
}
