/*
 * XREFs of ?InitTasks@CEnumUITasks@@QEAAJQEBQEBU_GUID@@K@Z @ 0x1800F44F4
 * Callers:
 *     LegacyEnumTasks @ 0x1800F4390 (LegacyEnumTasks.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A360 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _invalid_parameter_noinfo @ 0x180106A66 (_invalid_parameter_noinfo.c)
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 */

__int64 __fastcall CEnumUITasks::InitTasks(CEnumUITasks *this, const struct _GUID *const *const a2, unsigned int a3)
{
  unsigned int v3; // esi
  void **v5; // r14
  size_t v7; // rdi
  int v8; // ebx
  void *v9; // rcx
  __int64 result; // rax

  v3 = a3;
  v5 = (void **)((char *)this + 16);
  *((_QWORD *)this + 2) = 0LL;
  v7 = 8LL * a3;
  if ( is_mul_ok(a3, 8uLL) )
  {
    v8 = CTLocalAllocPolicy::Alloc(this, 64, 8LL * a3, (void **)this + 2);
    if ( v8 >= 0 )
    {
      v9 = *v5;
      if ( v7 )
      {
        if ( v9 )
        {
          if ( a2 )
          {
            memcpy_0(v9, a2, v7);
            goto LABEL_7;
          }
          memset_0(v9, 0, v7);
        }
        *(_DWORD *)_o__errno(v9) = 22;
        invalid_parameter_noinfo();
      }
    }
  }
  else
  {
    v8 = -2147024362;
  }
LABEL_7:
  result = (unsigned int)v8;
  if ( v8 < 0 )
    v3 = 0;
  *((_DWORD *)this + 6) = v3;
  return result;
}
