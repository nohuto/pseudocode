/*
 * XREFs of ?_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z @ 0x1801B9850
 * Callers:
 *     ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x180014FD0 (-_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_IsNeverDefault@CAssocShellElement@@IEAAHPEAUIQuerySource@@@Z @ 0x1801BAB9C (-_IsNeverDefault@CAssocShellElement@@IEAAHPEAUIQuerySource@@@Z.c)
 */

__int64 __fastcall CAssocShellElement::_DefaultVerbSource(
        CAssocShellElement *this,
        struct IQuerySource **a2,
        PCWSTR *a3)
{
  int v7; // ebx
  int v8; // ebp
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rcx
  unsigned __int16 *v11; // rdx
  __int64 v12; // r8
  char *v13; // rax
  __int64 v14; // r9
  __int64 v15; // r10
  unsigned __int16 v16; // r11
  unsigned __int16 *v17; // rax
  __int64 v18; // rax
  unsigned __int64 v19; // rsi
  CAssocShellElement *v20; // rcx
  int v21; // eax
  PCWSTR v22; // rdx
  __int64 v23; // rcx
  CAssocShellElement *v24; // rcx
  struct IQuerySource *v25; // rcx
  __int64 v26; // [rsp+30h] [rbp-68h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-60h] BYREF
  struct IQuerySource *v28; // [rsp+40h] [rbp-58h] BYREF
  __int64 v29; // [rsp+48h] [rbp-50h] BYREF
  char v30[8]; // [rsp+50h] [rbp-48h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(**((_QWORD **)this + 3) + 56LL))(
         *((_QWORD *)this + 3),
         0LL,
         L"NoStaticDefaultVerb") >= 0 )
    return 2147942402LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, __int64 *))(**((_QWORD **)this + 3) + 80LL))(
         *((_QWORD *)this + 3),
         L"shell",
         &v26);
  if ( v7 < 0 )
    goto LABEL_42;
  v8 = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, PCWSTR *))(*(_QWORD *)v26 + 32LL))(v26, 0LL, 0LL, a3);
  if ( v7 < 0 )
  {
    *a3 = 0LL;
    if ( is_mul_ok(5uLL, 2uLL) )
    {
      v9 = (unsigned __int16 *)CoTaskMemAlloc(0xAuLL);
      *a3 = v9;
      v10 = v9;
      if ( v9 )
      {
        v11 = v9;
        v7 = 0;
        v12 = 5LL;
        v13 = (char *)((char *)L"open" - (char *)v9);
        v14 = 0LL;
        do
        {
          v15 = v12 - 1;
          if ( v12 == 1 )
            break;
          v16 = *(unsigned __int16 *)((char *)v11 + (_QWORD)v13);
          if ( !v16 )
            break;
          *v11 = v16;
          ++v14;
          ++v11;
          --v12;
        }
        while ( v15 );
        v17 = v11 - 1;
        if ( v12 )
          v17 = v11;
        *v17 = 0;
        v18 = v14 - 1;
        if ( v12 )
          v18 = v14;
        v19 = 5 - v18;
        if ( v12 && v19 > 1 && 2 * v19 > 2 )
          memset_0(&v10[v18 + 1], 0, 2 * v19 - 2);
      }
      else
      {
        v7 = -2147024882;
      }
    }
    else
    {
      v7 = -2147024362;
    }
  }
  else
  {
    v8 = 1;
  }
  if ( v7 < 0 )
    goto LABEL_41;
  v7 = (*(__int64 (__fastcall **)(__int64, PCWSTR, struct IQuerySource **))(*(_QWORD *)v26 + 80LL))(v26, *a3, a2);
  if ( v7 >= 0 )
  {
    if ( !(unsigned int)CAssocShellElement::_IsNeverDefault(v20, *a2) )
      goto LABEL_41;
    v7 = -2147024894;
    SafeRelease<IUpdatableItemSet>((__int64 *)a2);
  }
  if ( v8 )
  {
    v21 = StrCSpnW(*a3, L" ,");
    v22 = *a3;
    v23 = -1LL;
    do
      ++v23;
    while ( v22[v23] );
    if ( v21 != (_DWORD)v23 )
    {
      v22[v21] = 0;
      v7 = (*(__int64 (__fastcall **)(__int64, PCWSTR, struct IQuerySource **))(*(_QWORD *)v26 + 80LL))(v26, *a3, a2);
    }
  }
  else if ( (*(unsigned __int8 (__fastcall **)(CAssocShellElement *))(*(_QWORD *)this + 80LL))(this)
         && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 72LL))(v26, &v29) >= 0 )
  {
    CoTaskMemFree((LPVOID)*a3);
    *a3 = 0LL;
    do
    {
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, char *))(*(_QWORD *)v29 + 24LL))(
             v29,
             1LL,
             &pv,
             v30) )
      {
        break;
      }
      if ( (*(int (__fastcall **)(__int64, LPVOID, struct IQuerySource **))(*(_QWORD *)v26 + 80LL))(v26, pv, &v28) >= 0 )
      {
        if ( !(unsigned int)CAssocShellElement::_IsNeverDefault(v24, v28) )
        {
          v25 = v28;
          v7 = 0;
          *a2 = v28;
          (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v25 + 8LL))(v25);
          *a3 = (PCWSTR)pv;
          pv = 0LL;
        }
        (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v28 + 16LL))(v28);
      }
      CoTaskMemFree(pv);
    }
    while ( v7 < 0 );
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  }
LABEL_41:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  if ( v7 < 0 )
  {
LABEL_42:
    CoTaskMemFree((LPVOID)*a3);
    *a3 = 0LL;
  }
  return (unsigned int)v7;
}
