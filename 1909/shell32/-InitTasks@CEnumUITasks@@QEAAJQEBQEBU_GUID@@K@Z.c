/*
 * XREFs of ?InitTasks@CEnumUITasks@@QEAAJQEBQEBU_GUID@@K@Z @ 0x1800F3C84
 * Callers:
 *     LegacyEnumTasks @ 0x1800F3B20 (LegacyEnumTasks.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030E9C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _invalid_parameter_noinfo @ 0x180106ED6 (_invalid_parameter_noinfo.c)
 *     memcpy_0 @ 0x18011837F (memcpy_0.c)
 */

__int64 __fastcall CEnumUITasks::InitTasks(CEnumUITasks *this, const struct _GUID *const *const a2, unsigned int a3)
{
  unsigned int v3; // esi
  void **v5; // r14
  size_t v7; // rdi
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  void *v12; // rcx
  __int64 result; // rax

  v3 = a3;
  v5 = (void **)((char *)this + 16);
  *((_QWORD *)this + 2) = 0LL;
  v7 = 8LL * a3;
  if ( is_mul_ok(a3, 8uLL) )
  {
    v9 = CTLocalAllocPolicy::Alloc(this, 64, 8LL * a3, (void **)this + 2);
    if ( v9 >= 0 )
    {
      v12 = *v5;
      if ( v7 )
      {
        if ( v12 )
        {
          if ( a2 )
          {
            memcpy_0(v12, a2, v7);
            goto LABEL_7;
          }
          memset_0(v12, 0, v7);
        }
        *(_DWORD *)_o__errno(v12, v8, v10, v11) = 22;
        invalid_parameter_noinfo();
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
  *((_DWORD *)this + 6) = v3;
  return result;
}
