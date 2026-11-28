/*
 * XREFs of sub_180074690 @ 0x180074690
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_18007478C @ 0x18007478C (sub_18007478C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180074690(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  __int64 result; // rax
  __int64 *v8; // rsi
  unsigned int v9; // ebx
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rcx

  if ( a4 )
    *a4 = 0;
  result = *(unsigned int *)(a1 + 24);
  if ( !(_DWORD)result )
  {
    v8 = (__int64 *)(a1 + 32);
    if ( *(_QWORD *)(a1 + 32) )
      goto LABEL_5;
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 40LL))(*(_QWORD *)(a1 + 16), 0LL);
    *v8 = v10;
    if ( v10 )
    {
      if ( (unsigned int)SHCORE_102(v10) )
      {
        sub_1800444F8(v8);
      }
      else
      {
        v11 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 64LL))(*(_QWORD *)(a1 + 16));
        v12 = *(_QWORD *)(a1 + 16);
        *(_DWORD *)(a1 + 44) = v11;
        *(_DWORD *)(a1 + 40) = *(_DWORD *)(a1 + 44) < (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 80LL))(v12);
      }
    }
    if ( *v8 )
    {
LABEL_5:
      *a3 = 0LL;
      v9 = sub_18007478C(a1, a3);
    }
    else
    {
      v9 = 1;
    }
    if ( a4 )
      *a4 = v9 == 0;
    *(_DWORD *)(a1 + 24) = v9;
    if ( v9 )
      sub_1800444F8(v8);
    return v9;
  }
  return result;
}
