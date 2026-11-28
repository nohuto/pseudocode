/*
 * XREFs of sub_1802FCD80 @ 0x1802FCD80
 * Callers:
 *     sub_1800304E0 @ 0x1800304E0 (sub_1800304E0.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802FC2D8 @ 0x1802FC2D8 (sub_1802FC2D8.c)
 */

__int64 __fastcall sub_1802FCD80(__int64 *a1, __int64 a2)
{
  int v4; // edi
  signed int i; // ebx
  _DWORD *v6; // rax
  signed int v7; // r8d
  __int64 v8; // rax
  __int64 v9; // r14
  unsigned int v10; // r15d
  unsigned int v11; // ecx

  v4 = -2147023741;
  for ( i = 0; ; ++i )
  {
    v6 = (_DWORD *)a1[16];
    v7 = v6 ? *v6 : 0;
    if ( i >= v7 )
      break;
    sub_1802FC2D8(a1, i);
    v8 = sub_1800A0920(a1[16], i);
    v9 = *(_QWORD *)(v8 + 176);
    if ( v9 )
    {
      if ( *(_QWORD *)(a2 + 16) >= 0x10000uLL )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v9 + 32LL))(*(_QWORD *)(v8 + 176), a2);
        if ( v4 >= 0 )
          return (unsigned int)v4;
      }
      else
      {
        v10 = *(_DWORD *)(a2 + 16);
        v11 = *(_DWORD *)(sub_1800A0920(a1[16], i) + 168);
        if ( v10 >= v11 && v10 < v11 + 16 )
        {
          *(_QWORD *)(a2 + 16) = (unsigned __int16)(v10 - v11);
          return (unsigned int)(*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, a2);
        }
      }
    }
  }
  return (unsigned int)v4;
}
