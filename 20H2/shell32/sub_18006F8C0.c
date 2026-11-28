/*
 * XREFs of sub_18006F8C0 @ 0x18006F8C0
 * Callers:
 *     sub_18006EC90 @ 0x18006EC90 (sub_18006EC90.c)
 *     sub_18006F480 @ 0x18006F480 (sub_18006F480.c)
 *     sub_18006F774 @ 0x18006F774 (sub_18006F774.c)
 *     sub_18006F8A0 @ 0x18006F8A0 (sub_18006F8A0.c)
 *     sub_18006F8C0 @ 0x18006F8C0 (sub_18006F8C0.c)
 *     sub_180088F70 @ 0x180088F70 (sub_180088F70.c)
 *     sub_1800B9550 @ 0x1800B9550 (sub_1800B9550.c)
 *     sub_1800FE0F0 @ 0x1800FE0F0 (sub_1800FE0F0.c)
 *     sub_18041782C @ 0x18041782C (sub_18041782C.c)
 * Callees:
 *     sub_18006F8C0 @ 0x18006F8C0 (sub_18006F8C0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18006F8C0(__int64 a1, void (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  _DWORD *Children; // rax
  _DWORD *v6; // rsi
  int v7; // ecx
  __int64 v8; // rbp
  _DWORD *v9; // rcx
  __int64 v10; // r14
  __int64 v11; // rbx
  const WCHAR *v12; // rdi
  const WCHAR *v13; // rax
  DirectUI::Value *v14; // [rsp+60h] [rbp+8h] BYREF

  if ( a1 )
  {
    Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v14);
    v6 = Children;
    if ( Children )
    {
      v7 = *Children;
      v8 = 0LL;
      if ( (*Children & 0xFFFFFFF) != 0 )
      {
        do
        {
          if ( (v7 & 0x10000000) != 0 )
            v9 = (_DWORD *)*((_QWORD *)v6 + 1);
          else
            v9 = v6 + 2;
          v10 = *(_QWORD *)&v9[2 * v8];
          v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 280LL))(v10);
          if ( v11 )
          {
            while ( 1 )
            {
              v12 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1806DA488 + 64LL))(qword_1806DA488);
              v13 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 64LL))(v11);
              if ( CompareStringOrdinal(v13, -1, v12, -1, 0) == 2 )
                break;
              v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 56LL))(v11);
              if ( !v11 )
                goto LABEL_9;
            }
            if ( v10 != -200 )
              a2(v10 + 200, a3);
          }
LABEL_9:
          sub_18006F8C0(v10, a2, a3);
          v7 = *v6;
          v8 = (unsigned int)(v8 + 1);
        }
        while ( (unsigned int)v8 < (*v6 & 0xFFFFFFFu) );
      }
      DirectUI::Value::Release(v14);
    }
  }
}
