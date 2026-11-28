/*
 * XREFs of sub_1802403D0 @ 0x1802403D0
 * Callers:
 *     sub_180243E68 @ 0x180243E68 (sub_180243E68.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180242CDC @ 0x180242CDC (sub_180242CDC.c)
 */

HRESULT __fastcall sub_1802403D0(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        IUnknown *punk)
{
  HRESULT result; // eax
  _DWORD *v12; // rax
  int i; // edi
  __int64 *v14; // r8
  __int64 v15; // rax

  result = SHGetIDListFromObject(punk, (LPITEMIDLIST *)(a1 + 16));
  if ( result >= 0 )
  {
    if ( !a6 || (unsigned int)sub_180242CDC(a1 - 8, a5) )
    {
      if ( a2 )
        *(_OWORD *)(a1 + 40) = *a2;
      if ( a3 )
      {
        *(_OWORD *)(a1 + 56) = *(_OWORD *)a3;
        *(_DWORD *)(a1 + 72) = *(_DWORD *)(a3 + 16);
      }
      if ( a4 )
      {
        v12 = sub_180069C30(20, 3);
        *(_QWORD *)(a1 + 80) = v12;
        if ( v12 )
        {
          for ( i = 0; ; ++i )
          {
            v14 = (__int64 *)(a4 + 20LL * i);
            v15 = *v14;
            if ( !*v14 )
              v15 = v14[1];
            if ( !v15 )
              break;
            sub_1800A25B0(*(_QWORD *)(a1 + 80), 0x7FFFFFFF, v14);
          }
        }
      }
      return ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64))punk->lpVtbl->QueryInterface)(
               punk,
               &stru_1805F4748,
               a1 + 24);
    }
    else
    {
      return -2147024882;
    }
  }
  return result;
}
