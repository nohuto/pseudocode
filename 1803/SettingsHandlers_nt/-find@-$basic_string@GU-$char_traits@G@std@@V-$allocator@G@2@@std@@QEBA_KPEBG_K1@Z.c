/*
 * XREFs of ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x180027290
 * Callers:
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x180024508 (_anonymous_namespace_--ListCompatibleDrivers.c)
 * Callees:
 *     ?compare@?$char_traits@G@std@@SAHPEBG0_K@Z @ 0x1800AA454 (-compare@-$char_traits@G@std@@SAHPEBG0_K@Z.c)
 */

__int64 __fastcall std::wstring::find(_QWORD *a1, _WORD *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  _QWORD *v6; // rdi
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rbx
  _QWORD *v11; // rax
  _WORD *v12; // rbp
  unsigned __int64 v13; // rax
  _WORD *v14; // r11
  __int64 v15; // r11
  __int64 v16; // rcx

  v6 = a1;
  if ( !a4 && a3 <= a1[2] )
    return a3;
  v8 = a1[2];
  if ( a3 < v8 )
  {
    v9 = v8 - a3;
    if ( a4 <= v9 )
    {
      v10 = 1 - a4 + v9;
      if ( a1[3] < 8uLL )
        v11 = a1;
      else
        v11 = (_QWORD *)*a1;
      v12 = (_WORD *)v11 + a3;
      while ( 1 )
      {
        if ( v10 )
        {
          v13 = v10;
          v14 = v12;
          while ( *v14 != *a2 )
          {
            ++v14;
            if ( !--v13 )
              goto LABEL_14;
          }
        }
        else
        {
LABEL_14:
          v14 = 0LL;
        }
        if ( !v14 )
          break;
        if ( !(unsigned int)std::char_traits<unsigned short>::compare(v14, a2, a4) )
        {
          if ( v6[3] >= 8uLL )
            v6 = (_QWORD *)*v6;
          return (v15 - (__int64)v6) >> 1;
        }
        v16 = v15 - (_QWORD)v12;
        v12 = (_WORD *)(v15 + 2);
        v10 += -1 - (v16 >> 1);
      }
    }
  }
  return -1LL;
}
