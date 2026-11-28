/*
 * XREFs of sub_180078A48 @ 0x180078A48
 * Callers:
 *     sub_1800057D8 @ 0x1800057D8 (sub_1800057D8.c)
 *     sub_180076988 @ 0x180076988 (sub_180076988.c)
 *     sub_1800790E0 @ 0x1800790E0 (sub_1800790E0.c)
 * Callees:
 *     sub_180069900 @ 0x180069900 (sub_180069900.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180078A48(_DWORD *a1)
{
  unsigned int i; // edi
  __int64 v3; // rax
  IUnknown **v4; // rsi
  IUnknown *v5; // rcx

  if ( a1 )
  {
    for ( i = 0; (signed int)i < *a1; ++i )
    {
      v3 = sub_1800A0920(a1, i);
      v4 = (IUnknown **)v3;
      v5 = *(IUnknown **)v3;
      if ( *(_QWORD *)v3 )
      {
        if ( *(char *)(v3 + 16) >= 0 )
        {
          IUnknown_SetSite(v5, 0LL);
          v5 = *v4;
        }
        ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
      }
    }
    sub_180069900((__int64)a1);
  }
}
