/*
 * XREFs of sub_1803EBE70 @ 0x1803EBE70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9C34 @ 0x1801D9C34 (sub_1801D9C34.c)
 *     sub_1803F0290 @ 0x1803F0290 (sub_1803F0290.c)
 */

__int64 __fastcall sub_1803EBE70(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  const wchar_t *v8; // rbx
  const wchar_t *v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // edi
  unsigned int v12; // eax
  int v13; // r8d

  v8 = L"src";
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
  {
    if ( (a3 & 1) != 0 )
    {
      v9 = L"src";
    }
    else
    {
      v9 = L"dest";
      if ( (a3 & 2) == 0 )
        v9 = L"unknown";
    }
    sub_1801D9C34(*((_QWORD *)off_1806D3008 + 2), 0x17u, (__int64)&unk_18063B9E0, a2, (__int64)v9);
  }
  v10 = *(_QWORD *)(a1 + 40);
  v11 = 0;
  if ( v10 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v10 + 24LL))(v10, a2, a3, a4);
    v11 = v12;
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    {
      if ( (a3 & 1) == 0 )
      {
        v8 = L"dest";
        if ( (a3 & 2) == 0 )
          v8 = L"unknown";
      }
      sub_1803F0290(*((_QWORD *)off_1806D3008 + 2), 24, v13, a2, (__int64)v8, v12);
    }
  }
  return v11;
}
