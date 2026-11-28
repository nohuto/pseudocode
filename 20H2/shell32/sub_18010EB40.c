/*
 * XREFs of sub_18010EB40 @ 0x18010EB40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DD8E4 @ 0x1801DD8E4 (sub_1801DD8E4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18010EB40(__int64 a1, const GUID *a2, IID *a3, void **a4)
{
  char v7; // bl
  __int64 v8; // rax
  __int64 v9; // rdi
  _DWORD *v10; // rcx
  _QWORD *v11; // r9
  _DWORD *v12; // rcx
  _QWORD *v13; // r9
  _DWORD *v14; // rcx
  __int64 v15; // r8
  _QWORD *v16; // r9
  __int64 v17; // r8
  _QWORD *v18; // r9
  HRESULT Service; // edi
  void (__fastcall *v21)(__int64, const IID *, IUnknown **); // rbx
  IUnknown *punk; // [rsp+20h] [rbp-38h] BYREF
  int v23; // [rsp+28h] [rbp-30h]

  v7 = 0;
  v23 = 0;
  v8 = *(_QWORD *)&a2->Data1 - 0x4378EA252E228BA3LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4378EA252E228BA3LL )
    v8 = *(_QWORD *)a2->Data4 - 0x56A3EBFA74D5B697LL;
  v9 = a1 - 40;
  if ( v8 )
  {
    punk = 0LL;
    v23 = 4;
    v21 = *(void (__fastcall **)(__int64, const IID *, IUnknown **))(*(_QWORD *)v9 + 32LL);
    sub_18001D3AC((__int64 *)&punk);
    v21(v9, &iid, &punk);
    v7 = 3;
    Service = IUnknown_QueryService(punk, a2, a3, a4);
  }
  else
  {
    *a4 = 0LL;
    if ( !sub_18004E450(a3, &iid) )
    {
      if ( sub_18004E450(v10, &xmmword_1805FEEF0) )
      {
        *v13 = v9;
      }
      else
      {
        if ( sub_18004E450(v12, &stru_1805FEEE0) )
        {
          *v16 = v15;
          Service = 0;
LABEL_11:
          (*(void (__fastcall **)(void *))(*(_QWORD *)*a4 + 8LL))(*a4);
          goto LABEL_12;
        }
        if ( !sub_18004E450(v14, &stru_1805F5070) )
        {
          Service = sub_1801DD8E4(v17 + 8, a3);
          if ( Service == -2147467262 )
            Service = -2147467262;
LABEL_10:
          if ( Service < 0 )
            goto LABEL_12;
          goto LABEL_11;
        }
        *v18 = v17;
      }
      Service = 0;
      goto LABEL_10;
    }
    *v11 = v9;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    Service = 0;
  }
LABEL_12:
  if ( (v7 & 1) != 0 )
    sub_18001D3AC((__int64 *)&punk);
  return (unsigned int)Service;
}
