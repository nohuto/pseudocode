/*
 * XREFs of sub_180102044 @ 0x180102044
 * Callers:
 *     SHELL32_874 @ 0x180101EE0 (SHELL32_874.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     _o__invalid_parameter_noinfo @ 0x18011298A (_o__invalid_parameter_noinfo.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

__int64 __fastcall sub_180102044(__int64 a1, const void *a2, unsigned int a3)
{
  unsigned int v3; // esi
  void **v5; // r14
  size_t v7; // rdi
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // r8
  void *v11; // rcx
  __int64 result; // rax

  v3 = a3;
  v5 = (void **)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  v7 = 8LL * a3;
  if ( is_mul_ok(a3, 8uLL) )
  {
    v9 = sub_1800A6D5C(a1, 64, 8LL * a3, (_QWORD *)(a1 + 16));
    if ( v9 >= 0 )
    {
      v11 = *v5;
      if ( v7 )
      {
        if ( v11 )
        {
          if ( a2 )
          {
            memcpy(v11, a2, v7);
            goto LABEL_7;
          }
          memset(v11, 0, v7);
        }
        *(_DWORD *)o__errno(v11, v8, v10) = 22;
        o__invalid_parameter_noinfo();
      }
    }
  }
  else
  {
    v9 = -2147024362;
  }
LABEL_7:
  result = (unsigned int)v9;
  if ( v9 < 0 )
    v3 = 0;
  *(_DWORD *)(a1 + 24) = v3;
  return result;
}
