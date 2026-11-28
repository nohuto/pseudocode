/*
 * XREFs of sub_18054BC00 @ 0x18054BC00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18053A604 @ 0x18053A604 (sub_18053A604.c)
 *     sub_18054B344 @ 0x18054B344 (sub_18054B344.c)
 *     sub_18054E0DC @ 0x18054E0DC (sub_18054E0DC.c)
 *     sub_18054E6D4 @ 0x18054E6D4 (sub_18054E6D4.c)
 *     sub_18054E750 @ 0x18054E750 (sub_18054E750.c)
 */

__int64 __fastcall sub_18054BC00(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  unsigned int v4; // edi
  int v6; // ebx
  int v8; // r12d
  __int64 v9; // rbp
  _QWORD *v10; // rax
  _QWORD *v11; // r13
  unsigned int v12; // eax
  __int64 v13; // r14
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(__int64, __int64, __int64, _QWORD *, __int64, _QWORD, _QWORD *); // rbx
  __int64 v16; // rax
  int v17; // eax
  __int64 (__fastcall *v18)(__int64, __int64, __int64, _QWORD *); // rbx
  __int64 v19; // rax
  __int64 v21; // [rsp+88h] [rbp+10h] BYREF
  __int64 v22; // [rsp+90h] [rbp+18h]

  v22 = a3;
  v4 = 0;
  *a4 = 0LL;
  v6 = a2;
  v8 = -2147467262;
  if ( a2 == -32764 )
    v6 = *(_DWORD *)(a1 + 244);
  if ( v6 == -32766 )
  {
    SendMessageW(*(HWND *)(a1 + 216), 0x2004u, 0LL, (LPARAM)a4);
    goto LABEL_18;
  }
  if ( v6 >= 0 )
  {
    v9 = a1 - 16;
    if ( (unsigned int)sub_18054E750(a1 - 16, (unsigned int)v6) )
      --v6;
    v10 = (_QWORD *)sub_1800A7B40(*(int **)(a1 + 264), v6);
    v11 = v10;
    if ( v10 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 400) + 272LL) )
      {
        v12 = sub_18054E6D4(v9, *v10);
        v8 = sub_18054E0DC(v9, v12, &v21);
        if ( v8 >= 0 )
        {
          v13 = v21;
          if ( *(_DWORD *)(a1 + 552) && (v14 = *(_QWORD *)(a1 + 400), (*(_DWORD *)(v14 + 304) & 0x400) != 0) )
          {
            v15 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *, __int64, _QWORD, _QWORD *))(*(_QWORD *)v21 + 80LL);
            v16 = sub_18053A604(*(_QWORD *)(v14 + 272));
            v17 = v15(v13, v16, 1LL, v11, v22, 0LL, a4);
          }
          else
          {
            if ( !(unsigned int)sub_18054B344(v9, 0LL, 0x39u, 0LL, 0LL) )
            {
LABEL_17:
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
              goto LABEL_18;
            }
            v18 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD *))(*(_QWORD *)v13 + 64LL);
            v19 = sub_18053A604(*(_QWORD *)(*(_QWORD *)(a1 + 400) + 272LL));
            v17 = v18(v13, v19, v22, a4);
          }
          v8 = v17;
          goto LABEL_17;
        }
      }
    }
  }
LABEL_18:
  if ( !*a4 )
    return (unsigned int)v8;
  return v4;
}
