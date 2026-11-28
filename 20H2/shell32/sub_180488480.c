/*
 * XREFs of sub_180488480 @ 0x180488480
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048BD14 @ 0x18048BD14 (sub_18048BD14.c)
 */

__int64 __fastcall sub_180488480(__int64 a1, __int64 a2, _WORD *a3, _WORD *a4)
{
  unsigned int v8; // ebx
  size_t v9; // rdi
  _DWORD *v10; // rdx
  unsigned int v11; // eax
  int v12; // eax

  v8 = 0;
  if ( (int)sub_18048BD14(a1 - 24) < 0 )
  {
    v9 = (unsigned int)sub_18004C818(a3, 0LL);
    v11 = sub_18004C818(a4, v10);
    if ( (_DWORD)v9 == v11 )
    {
      v12 = memcmp(a3, a4, v9);
      if ( v12 >= 0 )
        LOBYTE(v8) = v12 > 0;
      else
        return 0xFFFF;
    }
    else
    {
      return (unsigned int)v9 < v11 ? 1 : 0xFFFF;
    }
  }
  else
  {
    return (*(unsigned int (__fastcall **)(_QWORD, __int64, _WORD *, _WORD *))(**(_QWORD **)(a1 + 112) + 56LL))(
             *(_QWORD *)(a1 + 112),
             a2,
             a3,
             a4);
  }
  return v8;
}
