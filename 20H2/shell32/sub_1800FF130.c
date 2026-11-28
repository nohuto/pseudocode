/*
 * XREFs of sub_1800FF130 @ 0x1800FF130
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800FF130(__int64 a1, _QWORD *a2, const IID *a3, void **a4)
{
  _QWORD *v5; // rcx
  __int64 v7; // rax
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r11
  unsigned int v12; // edx
  _QWORD *v13; // r9
  _QWORD *i; // rax
  __int64 v15; // rcx

  v5 = (_QWORD *)(a1 - 72);
  v7 = *a2 - 0x11CEF786CB728B20LL;
  if ( *a2 == 0x11CEF786CB728B20LL )
    v7 = a2[1] + 0x2FB358FF55FF526ELL;
  if ( !v7 )
    return (unsigned int)QISearch(v5, &stru_18059E500, a3, a4);
  *a4 = 0LL;
  v10 = 0LL;
  v11 = v5[2];
  v12 = -2147467263;
  if ( v11 )
  {
    v13 = (_QWORD *)v5[1];
    for ( i = (_QWORD *)(*(_QWORD *)(a1 - 64) + 8LL); ; i += 4 )
    {
      v15 = *i - *a2;
      if ( *i == *a2 )
        v15 = i[1] - a2[1];
      if ( !v15 )
        break;
      ++v10;
      v13 += 4;
      if ( v10 >= v11 )
        return v12;
    }
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD *, const IID *, void **))(*(_QWORD *)*v13 + 24LL))(
                           *v13,
                           a2,
                           a3,
                           a4);
  }
  return v12;
}
