/*
 * XREFs of sub_1802FC664 @ 0x1802FC664
 * Callers:
 *     sub_18005E7C0 @ 0x18005E7C0 (sub_18005E7C0.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802FC664(__int64 a1, unsigned __int64 a2, unsigned int a3, __int64 a4, __int64 a5, int a6)
{
  int v10; // ebp
  int i; // ebx
  _DWORD *v12; // rcx
  int v13; // eax
  __int64 v14; // rsi
  unsigned __int64 v15; // rax

  v10 = -2147467259;
  for ( i = 0; ; ++i )
  {
    v12 = *(_DWORD **)(a1 + 128);
    v13 = v12 ? *v12 : 0;
    if ( i >= v13 )
      break;
    v14 = *(_QWORD *)(sub_1800A0920((__int64)v12, i) + 176);
    if ( v14 )
    {
      if ( a2 >= 0x10000 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, _QWORD, __int64, __int64, int))(*(_QWORD *)v14 + 40LL))(
                v14,
                a2,
                a3,
                a4,
                a5,
                a6);
        if ( v10 >= 0 )
          return (unsigned int)v10;
      }
      else
      {
        v15 = *(unsigned int *)(sub_1800A0920(*(_QWORD *)(a1 + 128), i) + 168);
        if ( a2 >= v15 && a2 < (unsigned int)(v15 + 16) )
          return (unsigned int)(*(__int64 (__fastcall **)(__int64, unsigned __int64, _QWORD, __int64, __int64, int))(*(_QWORD *)v14 + 40LL))(
                                 v14,
                                 a2 - (unsigned int)v15,
                                 a3,
                                 a4,
                                 a5,
                                 a6);
      }
    }
  }
  return (unsigned int)v10;
}
