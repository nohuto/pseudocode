/*
 * XREFs of sub_180077750 @ 0x180077750
 * Callers:
 *     <none>
 * Callees:
 *     sub_180077838 @ 0x180077838 (sub_180077838.c)
 *     sub_1800D0680 @ 0x1800D0680 (sub_1800D0680.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180077750(__int64 a1, void *a2, void (__fastcall ***a3)(_QWORD, const IID *, __int64), HKEY a4)
{
  signed int v4; // ebx
  LSTATUS v9; // eax
  void *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  void *v14; // rcx

  v4 = 0;
  if ( a4 )
  {
    sub_180077838();
    v9 = RegOpenKeyExW(a4, 0LL, 0, 0x20019u, (PHKEY)(a1 + 120));
    v4 = v9;
    if ( v9 > 0 )
      v4 = (unsigned __int16)v9 | 0x80070000;
  }
  v10 = *(void **)(a1 + 104);
  *(_QWORD *)(a1 + 104) = 0LL;
  if ( v10 )
    CoTaskMemFree(v10);
  if ( v4 >= 0 )
  {
    if ( a2 )
    {
      v4 = sub_1800D0680(a2);
      v14 = *(void **)(a1 + 104);
      *(_QWORD *)(a1 + 104) = 0LL;
      if ( v14 )
        CoTaskMemFree(v14);
    }
  }
  v11 = *(_QWORD *)(a1 + 88);
  *(_QWORD *)(a1 + 88) = 0LL;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  if ( a3 )
    (**a3)(a3, &stru_1805F6608, a1 + 88);
  v12 = *(_QWORD *)(a1 + 96);
  *(_QWORD *)(a1 + 96) = 0LL;
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  return (unsigned int)v4;
}
