/*
 * XREFs of sub_180432EAC @ 0x180432EAC
 * Callers:
 *     sub_180433150 @ 0x180433150 (sub_180433150.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180511F68 @ 0x180511F68 (sub_180511F68.c)
 */

__int64 __fastcall sub_180432EAC(HMENU hMenu, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  unsigned int v10; // edi

  v8 = sub_180040F50(0x350uLL);
  v9 = v8;
  if ( v8 )
  {
    sub_180511F68(v8, hMenu, a2);
    v9[105] = a3;
    *v9 = &off_1805AA060;
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 452));
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v9)(v9, &stru_1805F4A18, a5);
    (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
  }
  else
  {
    DestroyMenu(hMenu);
    v10 = -2147024882;
    *a5 = 0LL;
  }
  return v10;
}
