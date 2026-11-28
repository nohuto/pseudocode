/*
 * XREFs of sub_1804F8E9C @ 0x1804F8E9C
 * Callers:
 *     sub_1804F9FE8 @ 0x1804F9FE8 (sub_1804F9FE8.c)
 *     sub_1804FA810 @ 0x1804FA810 (sub_1804FA810.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F73FC @ 0x1804F73FC (sub_1804F73FC.c)
 */

__int64 __fastcall sub_1804F8E9C(__int64 a1, unsigned int *a2, unsigned int *a3, _QWORD *a4)
{
  int v8; // ebx
  unsigned int v9; // edi
  int ppv; // [rsp+20h] [rbp-68h]
  void *v12; // [rsp+30h] [rbp-58h] BYREF
  void *v13; // [rsp+38h] [rbp-50h] BYREF
  int v14; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v15; // [rsp+44h] [rbp-44h] BYREF

  *a2 = -1;
  *a3 = -1;
  *a4 = 0LL;
  v8 = SHCoCreateInstance_0(0LL, &stru_180600E70, 0LL, &stru_1805F5510, &v12);
  if ( v8 >= 0 )
  {
    v9 = 0;
    v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 344) + 120LL))(
           *(_QWORD *)(a1 + 344),
           &v15);
    if ( v8 >= 0 )
    {
      do
      {
        if ( v9 >= v15 )
          break;
        v8 = sub_1804F73FC(
               *(_QWORD *)(a1 + 344),
               (__int64 (__fastcall ***)(_QWORD, LPVOID, _DWORD *))((a1 + 24) & -(__int64)(a1 != 0)),
               v9,
               &v14,
               ppv,
               &v13);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)v12 + 40LL))(v12, v13);
          if ( (v14 & 1) != 0 )
            *a2 = v9;
          if ( (v14 & 2) != 0 )
            *a3 = v9;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
        }
        ++v9;
      }
      while ( v8 >= 0 );
      if ( v8 >= 0 )
        v8 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))v12)(v12, &stru_1805F5500, a4);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v8;
}
