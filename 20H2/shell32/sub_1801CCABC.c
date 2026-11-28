/*
 * XREFs of sub_1801CCABC @ 0x1801CCABC
 * Callers:
 *     sub_1801D12E0 @ 0x1801D12E0 (sub_1801D12E0.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18055AA1C @ 0x18055AA1C (sub_18055AA1C.c)
 */

void __fastcall sub_1801CCABC(unsigned __int64 a1, IUnknown *a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  unsigned int v8; // ebx
  unsigned int v9; // [rsp+30h] [rbp-38h] BYREF

  if ( *a5 < 0x11u )
  {
    IUnknown_SetSite(a2, (IUnknown *)((a1 + 96) & ((unsigned __int128)-(__int128)a1 >> 64)));
    v8 = 0;
    if ( ((int (__fastcall *)(IUnknown *, __int64, _QWORD, unsigned int *))a2->lpVtbl[1].QueryInterface)(
           a2,
           a3 + 8LL * (unsigned int)*a5,
           (unsigned int)(17 - *a5),
           &v9) >= 0
      && v9 )
    {
      if ( (unsigned int)sub_18009ED20(*(_QWORD *)(a1 + 792), 0x7FFFFFFF, (__int64)a2) != -1 )
      {
        *a5 += v9;
        ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
        return;
      }
      if ( v9 )
      {
        do
        {
          sub_18055AA1C(*(_QWORD *)(a3 + 8LL * (v8 + *a5)));
          ++v8;
        }
        while ( v8 < v9 );
      }
    }
    IUnknown_SetSite(a2, 0LL);
  }
}
