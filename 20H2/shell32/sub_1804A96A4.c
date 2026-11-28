/*
 * XREFs of sub_1804A96A4 @ 0x1804A96A4
 * Callers:
 *     sub_1804A93B4 @ 0x1804A93B4 (sub_1804A93B4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1804A96A4(__int64 a1)
{
  __int64 v1; // rdx
  int v2; // eax
  unsigned int v3; // eax
  int v4; // ecx

  v1 = *(_QWORD *)(a1 + 88);
  if ( v1 )
  {
    v2 = *(_DWORD *)(a1 + 4);
    *(_BYTE *)(a1 + 98) = 0;
    if ( v2 )
    {
      if ( v2 == 2 )
      {
        if ( (unsigned int)(*(_DWORD *)a1 - 8) > 1 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(v1);
      }
      else if ( v2 == 4 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 64LL))(v1);
      }
    }
    else
    {
      v3 = *(_DWORD *)a1;
      if ( *(_DWORD *)a1 > 0xFu || (v4 = 41728, !_bittest(&v4, v3)) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
    }
  }
}
