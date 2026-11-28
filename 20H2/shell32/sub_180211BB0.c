/*
 * XREFs of sub_180211BB0 @ 0x180211BB0
 * Callers:
 *     sub_180211E80 @ 0x180211E80 (sub_180211E80.c)
 *     sub_18023F158 @ 0x18023F158 (sub_18023F158.c)
 * Callees:
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180210F14 @ 0x180210F14 (sub_180210F14.c)
 *     sub_1802197C4 @ 0x1802197C4 (sub_1802197C4.c)
 */

HRESULT __fastcall sub_180211BB0(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rcx
  HRESULT result; // eax
  __int64 v8; // rcx
  int v9; // edi
  char v10; // al
  int v11; // ecx
  int v12; // eax
  int v13; // [rsp+48h] [rbp+10h] BYREF

  v5 = *(_QWORD *)(a2 + 8);
  if ( v5 )
  {
    if ( *(_DWORD *)(a2 + 56) )
    {
      IUnknown_Set((IUnknown **)(a1 + 16), *(IUnknown **)(a2 + 8));
    }
    else
    {
      result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 112LL))(v5, a1 + 16);
      if ( result < 0 )
        return result;
    }
  }
  IUnknown_Set((IUnknown **)(a1 + 8), *(IUnknown **)a2);
  IUnknown_Set((IUnknown **)(a1 + 32), *(IUnknown **)(a2 + 24));
  IUnknown_Set((IUnknown **)(a1 + 40), *(IUnknown **)(a2 + 32));
  v8 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a1 + 28) = *(_DWORD *)(a2 + 20);
  if ( (int)sub_1802197C4(v8, L"StartMenuCondition", &v13) < 0 || (v9 = 1, v13 != 1) )
    v9 = 0;
  v10 = sub_180210F14();
  v11 = ~v10 & 2 | 0x8030001;
  v12 = ~v10 & 2 | 0x30001;
  if ( !v9 )
    v12 = v11;
  *(_DWORD *)(a1 + 72) = v12;
  if ( !sub_1800E0648((_QWORD *)(a1 + 80), 8) || !sub_1800E0648((_QWORD *)(a1 + 88), 4) )
    return -2147024882;
  result = 0;
  if ( a3 )
    return PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &stru_180628870, (void **)(a1 + 48));
  return result;
}
