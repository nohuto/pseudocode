/*
 * XREFs of sub_1803E14D0 @ 0x1803E14D0
 * Callers:
 *     sub_180135CC0 @ 0x180135CC0 (sub_180135CC0.c)
 *     sub_180135CD0 @ 0x180135CD0 (sub_180135CD0.c)
 *     sub_1803E1960 @ 0x1803E1960 (sub_1803E1960.c)
 * Callees:
 *     sub_18011D860 @ 0x18011D860 (sub_18011D860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803E14D0(__int64 a1)
{
  unsigned int v1; // ebx
  _DWORD *v2; // r10
  int v3; // edi
  __int64 v4; // rcx

  v1 = sub_18011D860((volatile signed __int32 *)(a1 + 52));
  v3 = v2[18] & 4;
  if ( v1 )
  {
    if ( !v3 && v1 == 1 )
    {
      v4 = qword_1806D67F0;
LABEL_8:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  else
  {
    (*(void (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)v2 + 56LL))(v2, 1LL);
    if ( v3 )
    {
      v4 = qword_1806D67F0;
      if ( qword_1806D67F0 )
        goto LABEL_8;
    }
  }
  return v1;
}
