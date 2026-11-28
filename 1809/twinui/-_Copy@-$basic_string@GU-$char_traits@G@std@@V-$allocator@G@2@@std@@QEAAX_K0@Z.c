/*
 * XREFs of ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x18005CDE8
 * Callers:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18005CD9C (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18003CBF4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$_Allocate@G@std@@YAPEAG_KPEAG@Z @ 0x18005CEA0 (--$_Allocate@G@std@@YAPEAG_KPEAG@Z.c)
 *     memcpy_0 @ 0x18009EA27 (memcpy_0.c)
 */

void __fastcall std::wstring::_Copy(const void **Src, unsigned __int64 a2, const void *a3)
{
  const void *v3; // rsi
  const void **v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  void *v8; // r14
  const void *v9; // rdx
  __int64 v16; // [rsp+78h] [rbp+20h]

  v3 = a3;
  v4 = Src;
  v5 = a2 | 7;
  if ( (a2 | 7) > 0x7FFFFFFFFFFFFFFELL )
  {
    v5 = a2;
  }
  else
  {
    v6 = (unsigned __int64)Src[3];
    v7 = v6 >> 1;
    if ( v6 >> 1 > v5 / 3 )
    {
      v5 = v7 + v6;
      if ( v6 > 0x7FFFFFFFFFFFFFFELL - v7 )
        v5 = 0x7FFFFFFFFFFFFFFELL;
    }
  }
  try
  {
    v8 = (void *)std::_Allocate<unsigned short>(v5 + 1, 0LL);
  }
  catch ( ... )
  {
    try
    {
      v16 = std::_Allocate<unsigned short>(a2 + 1, 0LL);
    }
    catch ( ... )
    {
      std::wstring::_Tidy((void **)Src, 1, 0LL);
      throw;
    }
    v4 = Src;
    v3 = a3;
    v5 = a2;
    v8 = (void *)v16;
  }
  if ( v3 )
  {
    if ( (unsigned __int64)v4[3] < 8 )
      v9 = v4;
    else
      v9 = *v4;
    memcpy_0(v8, v9, 2LL * (_QWORD)v3);
  }
  std::wstring::_Tidy((void **)v4, 1, 0LL);
  *v4 = v8;
  v4[3] = (const void *)v5;
  v4[2] = v3;
  if ( v5 >= 8 )
    v4 = (const void **)v8;
  *((_WORD *)v4 + (_QWORD)v3) = 0;
}
