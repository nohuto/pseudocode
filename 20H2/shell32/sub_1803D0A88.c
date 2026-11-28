/*
 * XREFs of sub_1803D0A88 @ 0x1803D0A88
 * Callers:
 *     sub_1803D0F74 @ 0x1803D0F74 (sub_1803D0F74.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CFAB4 @ 0x1803CFAB4 (sub_1803CFAB4.c)
 *     sub_1803D09E8 @ 0x1803D09E8 (sub_1803D09E8.c)
 *     sub_1803D11E0 @ 0x1803D11E0 (sub_1803D11E0.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_1803D0A88(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // r14
  _QWORD *v4; // r12
  __int64 v5; // rcx
  BOOL v6; // r13d
  int (__fastcall ***v7)(_QWORD, void *, __int64 *); // r9
  unsigned int v8; // edi
  int v9; // r13d
  __int64 v10; // rcx
  unsigned __int64 v11; // r8
  unsigned int v12; // eax
  unsigned int v13; // [rsp+20h] [rbp-40h] BYREF
  int v14; // [rsp+24h] [rbp-3Ch] BYREF
  __int64 v15; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h] BYREF
  int v17; // [rsp+38h] [rbp-28h]
  int v18; // [rsp+3Ch] [rbp-24h]
  _BYTE v19[16]; // [rsp+40h] [rbp-20h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 80);
  if ( (_DWORD)v3 )
  {
    v4 = (_QWORD *)(a1 + 72);
    do
    {
      v5 = 0LL;
      v6 = 1;
      v15 = 0LL;
      if ( *(_DWORD *)(*v4 + 16LL * v2 + 12) )
        goto LABEL_23;
      v7 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(*v4 + 16LL * v2);
      if ( !v7 )
        goto LABEL_23;
      if ( (**v7)(v7, &unk_1805F33B8, &v15) >= 0
        && (*(int (__fastcall **)(__int64, int *, _BYTE *))(*(_QWORD *)v15 + 40LL))(v15, &v14, v19) >= 0
        && v14 )
      {
        if ( v14 == 3 )
        {
          v8 = v3;
LABEL_15:
          if ( v8 != v2 && v8 != v2 + 1 )
          {
            v9 = *(_DWORD *)(*v4 + 16LL * v2 + 8);
            v10 = *(_QWORD *)(*v4 + 16LL * v2);
            v16 = v10;
            if ( v10 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
            v17 = v9;
            v18 = 1;
            sub_1803D09E8(v4, v2);
            v11 = v8 - 1;
            if ( v8 <= v2 )
              v11 = v8;
            sub_1803CFAB4(v4, &v16, v11);
            sub_1800E2310(&v16);
            v6 = v8 <= v2;
          }
          goto LABEL_22;
        }
        if ( (int)sub_1803D11E0(a1, v19, 0LL, &v13) >= 0 )
        {
          if ( v14 == 1 )
          {
            v8 = v13;
            goto LABEL_15;
          }
          if ( v14 == 2 )
          {
            v8 = v13 + 1;
            goto LABEL_15;
          }
        }
      }
LABEL_22:
      v5 = v15;
LABEL_23:
      v12 = v2 + 1;
      if ( !v6 )
        v12 = v2;
      v2 = v12;
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    while ( v2 < (unsigned int)v3 );
  }
}
