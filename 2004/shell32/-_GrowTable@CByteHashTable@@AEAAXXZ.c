/*
 * XREFs of ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x180095B34
 * Callers:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1800959A0 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800995BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CByteHashTable::_GrowTable(CByteHashTable *this)
{
  int v1; // eax
  unsigned int v3; // ebp
  _QWORD *v4; // r14
  __int64 i; // rsi
  __int64 *v6; // rdi
  __int64 v7; // rdx
  unsigned __int64 v8; // r10
  unsigned int v9; // r8d
  unsigned __int64 j; // r11
  int v11; // edx
  unsigned int v12; // eax
  _QWORD *v13; // rdx
  _QWORD *v14; // [rsp+20h] [rbp-28h] BYREF

  v1 = *((_DWORD *)this + 3);
  v14 = 0LL;
  v3 = 2 * v1 - 1;
  if ( is_mul_ok(v3, 8uLL) && CTLocalAllocPolicy::Alloc(this, 0x40u, 8LL * v3, (void **)&v14) >= 0 )
  {
    v4 = v14;
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 3); i = (unsigned int)(i + 1) )
    {
      v6 = *(__int64 **)(*((_QWORD *)this + 2) + 8 * i);
      while ( v6 )
      {
        v7 = *((unsigned int *)v6 + 2);
        if ( *(_QWORD *)this )
        {
          v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))this)(
                  (__int64)v6 + *((unsigned int *)this + 8),
                  v7,
                  v3);
        }
        else
        {
          v8 = 0LL;
          v9 = 314159269;
          for ( j = (unsigned int)v7; v8 < j; v9 ^= (v9 >> 2) + 2080 * v9 + v11 )
            v11 = *((unsigned __int8 *)v6 + *((unsigned int *)this + 8) + v8++);
          v12 = (v9 & 0x7FFFFFFF) % v3;
        }
        v13 = v6;
        v6 = (__int64 *)*v6;
        *v13 = v4[v12];
        v4[v12] = v13;
      }
    }
    LocalFree(*((HLOCAL *)this + 2));
    *((_QWORD *)this + 2) = v4;
    *((_DWORD *)this + 3) = v3;
  }
}
