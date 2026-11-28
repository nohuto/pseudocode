/*
 * XREFs of sub_18046F050 @ 0x18046F050
 * Callers:
 *     sub_18046EC80 @ 0x18046EC80 (sub_18046EC80.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18046CEF4 @ 0x18046CEF4 (sub_18046CEF4.c)
 *     sub_18046D0D0 @ 0x18046D0D0 (sub_18046D0D0.c)
 */

int __fastcall sub_18046F050(__int64 a1)
{
  int YOffset; // eax
  unsigned int v3; // r10d
  int v4; // r9d
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned int v8; // ecx
  unsigned int v9; // edi
  char v10; // r8
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  YOffset = DirectUI::BaseScrollViewer::GetYOffset(*(DirectUI::BaseScrollViewer **)(a1 + 328));
  v3 = *(_DWORD *)(a1 + 432);
  v4 = v3 * *(_DWORD *)(a1 + 420);
  if ( v4 < YOffset || v3 + v4 > YOffset + *(_DWORD *)(a1 + 436) || v4 - YOffset < v3 )
  {
    v8 = *(_DWORD *)(a1 + 436);
    if ( v4 > v8 )
      v9 = (v4 + v3 - v8 - 1) / v3;
    else
      v9 = 0;
    v10 = *(_BYTE *)(a1 + 424);
    v11 = 0LL;
    sub_18046CEF4((unsigned int *)a1, v9, v10, &v11);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 168LL))(v11);
    return DirectUI::BaseScrollViewer::SetYOffset(
             *(DirectUI::BaseScrollViewer **)(a1 + 328),
             v9 * *(_DWORD *)(a1 + 432));
  }
  else
  {
    v5 = sub_18046D0D0(a1, (YOffset + v3 - 1) / v3);
    if ( *(_BYTE *)(a1 + 424) )
      v6 = *(_QWORD *)(v5 + 208);
    else
      v6 = *(_QWORD *)(v5 + 216);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 168LL))(v6);
  }
}
