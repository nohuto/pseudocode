/*
 * XREFs of sub_1800E2548 @ 0x1800E2548
 * Callers:
 *     sub_1800F9270 @ 0x1800F9270 (sub_1800F9270.c)
 *     sub_1800F9BDC @ 0x1800F9BDC (sub_1800F9BDC.c)
 * Callees:
 *     sub_180069960 @ 0x180069960 (sub_180069960.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800E27A4 @ 0x1800E27A4 (sub_1800E27A4.c)
 *     sub_1800E2EEC @ 0x1800E2EEC (sub_1800E2EEC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E2548(__int64 a1, IShellFolder *a2, __int64 a3, char a4)
{
  unsigned int v8; // r15d
  IShellFolder v9; // rax
  HRESULT v10; // ebx
  ULONG v11; // ecx
  __int64 i; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // ebx
  __int64 *v16; // rsi
  LPVOID v18; // [rsp+30h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-41h]
  ULONG pcElem; // [rsp+40h] [rbp-39h] BYREF
  int v21; // [rsp+44h] [rbp-35h] BYREF
  _BYTE v22[8]; // [rsp+48h] [rbp-31h] BYREF
  VARIANT var; // [rsp+50h] [rbp-29h] BYREF
  LONG prgn[12]; // [rsp+68h] [rbp-11h] BYREF

  v8 = 1;
  while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)a3 + 24LL))(
             a3,
             1LL,
             &v18,
             v22) )
  {
    v9.lpVtbl = a2->lpVtbl;
    v8 = 0;
    pcElem = 0;
    memset(&var, 0, sizeof(var));
    if ( ((int (__fastcall *)(IShellFolder *, LPVOID, __int64 *, VARIANT *))v9.lpVtbl[1].EnumObjects)(
           a2,
           v18,
           &qword_180602300,
           &var) >= 0 )
    {
      v10 = VariantToInt32Array(&var, prgn, 0xCu, &pcElem);
      VariantClear(&var);
      if ( v10 >= 0 )
      {
        if ( pcElem )
        {
          if ( a4 )
            AcquireSRWLockExclusive((PSRWLOCK)(a1 + 24));
          v21 = -1;
          if ( (int)sub_1800E27A4(a1, a2, v18, &v21) >= 0 )
          {
            pv = 0LL;
            if ( !a4 )
              sub_1800E2EEC(a2);
            v11 = pcElem;
            for ( i = 0LL; (unsigned int)i < v11; i = (unsigned int)(i + 1) )
            {
              v13 = prgn[i];
              if ( (_DWORD)v13 && (unsigned int)v13 < 0xC )
              {
                sub_1800A25B0(*(_QWORD *)(a1 + 8 * v13 + 32), 0x7FFFFFFF, &v21);
                v11 = pcElem;
              }
            }
            sub_1800A25B0(*(_QWORD *)(a1 + 32), 0x7FFFFFFF, &v21);
            CoTaskMemFree(pv);
          }
          if ( a4 )
            ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 24));
        }
      }
    }
    CoTaskMemFree(v18);
  }
  v14 = *(_QWORD *)(a1 + 32);
  if ( v14 )
    sub_180069960(v14, (__int64)sub_1800FF5C0, a1);
  v15 = 1;
  v16 = (__int64 *)(a1 + 40);
  do
  {
    if ( (unsigned int)(v15 - 10) > 1 && v15 != 4 )
    {
      *(_DWORD *)(a1 + 128) = v15;
      if ( *v16 )
        sub_180069960(*v16, (__int64)sub_1800FE5A0, a1);
    }
    ++v15;
    ++v16;
  }
  while ( v15 < 12 );
  return v8;
}
