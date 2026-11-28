/*
 * XREFs of Ipv6pUninitializeRouterContext @ 0x1C01A8A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Ipv6pUninitializeRouterContext(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD **v3; // rsi
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  _QWORD *v6; // rax
  _QWORD **v7; // rbx
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  _QWORD *v10; // rax

  v1 = *(_QWORD *)(a1 + 1016);
  if ( v1 )
  {
    v3 = (_QWORD **)(v1 + 328);
    while ( 1 )
    {
      v4 = *v3;
      if ( *v3 == v3 )
        break;
      v5 = *v4;
      if ( *(_QWORD **)(*v4 + 8LL) != v4 || (v6 = (_QWORD *)v4[1], (_QWORD *)*v6 != v4) )
LABEL_12:
        __fastfail(3u);
      *v6 = v5;
      *(_QWORD *)(v5 + 8) = v6;
      ExFreePoolWithTag(v4, 0x6F725049u);
    }
    v7 = (_QWORD **)(v1 + 344);
    while ( 1 )
    {
      v8 = *v7;
      if ( *v7 == v7 )
        break;
      v9 = *v8;
      if ( *(_QWORD **)(*v8 + 8LL) != v8 )
        goto LABEL_12;
      v10 = (_QWORD *)v8[1];
      if ( (_QWORD *)*v10 != v8 )
        goto LABEL_12;
      *v10 = v9;
      *(_QWORD *)(v9 + 8) = v10;
      ExFreePoolWithTag(v8, 0x6F725049u);
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 1016), 0x6F725049u);
    *(_QWORD *)(a1 + 1016) = 0LL;
  }
}
