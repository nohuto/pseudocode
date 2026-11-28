/*
 * XREFs of ?_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z @ 0x180020A8C
 * Callers:
 *     ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x18001FA10 (-_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?_IsNeverDefault@CAssocShellElement@@IEAAHPEAUIQuerySource@@@Z @ 0x180020D74 (-_IsNeverDefault@CAssocShellElement@@IEAAHPEAUIQuerySource@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocShellElement::_DefaultVerbSource(
        CAssocShellElement *this,
        struct IQuerySource **a2,
        PCWSTR *a3)
{
  int v6; // ebx
  int v7; // r15d
  unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // rcx
  unsigned __int16 *v10; // rdx
  __int64 v11; // r8
  char *v12; // rax
  __int64 v13; // r9
  __int64 v14; // r10
  unsigned __int16 v15; // r11
  unsigned __int16 *v16; // rax
  __int64 v17; // rax
  unsigned __int64 v18; // rsi
  CAssocShellElement *v19; // rcx
  CAssocShellElement *v21; // rcx
  struct IQuerySource *v22; // rcx
  int v23; // eax
  PCWSTR v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  struct IQuerySource *v28; // [rsp+40h] [rbp-20h] BYREF
  __int64 v29; // [rsp+48h] [rbp-18h] BYREF
  char v30[8]; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(**((_QWORD **)this + 3) + 56LL))(
         *((_QWORD *)this + 3),
         0LL,
         L"NoStaticDefaultVerb") >= 0 )
  {
    return (unsigned int)-2147024894;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, __int64 *))(**((_QWORD **)this + 3) + 80LL))(
           *((_QWORD *)this + 3),
           L"shell",
           &v26);
    if ( v6 < 0 )
      goto LABEL_45;
    v7 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, PCWSTR *))(*(_QWORD *)v26 + 32LL))(v26, 0LL, 0LL, a3);
    if ( v6 >= 0 )
    {
      v7 = 1;
    }
    else
    {
      *a3 = 0LL;
      if ( is_mul_ok(5uLL, 2uLL) )
      {
        v8 = (unsigned __int16 *)CoTaskMemAlloc(0xAuLL);
        *a3 = v8;
        v9 = v8;
        if ( v8 )
        {
          v10 = v8;
          v6 = 0;
          v11 = 5LL;
          v12 = (char *)((char *)L"open" - (char *)v8);
          v13 = 0LL;
          do
          {
            v14 = v11 - 1;
            if ( v11 == 1 )
              break;
            v15 = *(unsigned __int16 *)((char *)v10 + (_QWORD)v12);
            if ( !v15 )
              break;
            *v10 = v15;
            ++v13;
            ++v10;
            --v11;
          }
          while ( v14 );
          v16 = v10 - 1;
          if ( v11 )
            v16 = v10;
          *v16 = 0;
          v17 = v13 - 1;
          if ( v11 )
            v17 = v13;
          v18 = 5 - v17;
          if ( v11 && v18 > 1 && 2 * v18 > 2 )
            memset_0(&v9[v17 + 1], 0, 2 * v18 - 2);
        }
        else
        {
          v6 = -2147024882;
        }
      }
      else
      {
        v6 = -2147024362;
      }
    }
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, PCWSTR, struct IQuerySource **))(*(_QWORD *)v26 + 80LL))(v26, *a3, a2);
      if ( v6 < 0 )
        goto LABEL_23;
      if ( (unsigned int)CAssocShellElement::_IsNeverDefault(v19, *a2) )
      {
        v6 = -2147024894;
        SafeRelease<IShellItemArray>(a2);
      }
      if ( v6 < 0 )
      {
LABEL_23:
        if ( v7 )
        {
          v23 = StrCSpnW(*a3, L" ,");
          v24 = *a3;
          v25 = -1LL;
          do
            ++v25;
          while ( v24[v25] );
          if ( v23 != (_DWORD)v25 )
          {
            v24[v23] = 0;
            v6 = (*(__int64 (__fastcall **)(__int64, PCWSTR, struct IQuerySource **))(*(_QWORD *)v26 + 80LL))(
                   v26,
                   *a3,
                   a2);
          }
        }
        else if ( (*(unsigned __int8 (__fastcall **)(CAssocShellElement *))(*(_QWORD *)this + 80LL))(this)
               && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 72LL))(v26, &v29) >= 0 )
        {
          CoTaskMemFree((LPVOID)*a3);
          *a3 = 0LL;
          while ( v6 < 0
               && !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, char *))(*(_QWORD *)v29 + 24LL))(
                     v29,
                     1LL,
                     &pv,
                     v30) )
          {
            if ( (*(int (__fastcall **)(__int64, LPVOID, struct IQuerySource **))(*(_QWORD *)v26 + 80LL))(v26, pv, &v28) >= 0 )
            {
              if ( !(unsigned int)CAssocShellElement::_IsNeverDefault(v21, v28) )
              {
                v22 = v28;
                v6 = 0;
                *a2 = v28;
                (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v22 + 8LL))(v22);
                *a3 = (PCWSTR)pv;
                pv = 0LL;
              }
              (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v28 + 16LL))(v28);
            }
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    if ( v6 < 0 )
    {
LABEL_45:
      CoTaskMemFree((LPVOID)*a3);
      *a3 = 0LL;
    }
  }
  return (unsigned int)v6;
}
