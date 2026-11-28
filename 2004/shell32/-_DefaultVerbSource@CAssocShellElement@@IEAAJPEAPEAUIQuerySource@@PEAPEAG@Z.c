/*
 * XREFs of ?_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z @ 0x1800142E0
 * Callers:
 *     ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x1800145B0 (-_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?_IsNeverDefault@CAssocShellElement@@IEAAHPEAUIQuerySource@@@Z @ 0x1800147A0 (-_IsNeverDefault@CAssocShellElement@@IEAAHPEAUIQuerySource@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocShellElement::_DefaultVerbSource(
        CAssocShellElement *this,
        struct IQuerySource **a2,
        PCWSTR *a3)
{
  int v6; // ebx
  int v7; // r15d
  unsigned __int128 v8; // rax
  char *v9; // r8
  __int64 v10; // rcx
  __int64 i; // r9
  __int16 v12; // r10
  __int64 v13; // rsi
  CAssocShellElement *v14; // rcx
  CAssocShellElement *v16; // rcx
  __int64 v17; // rcx
  struct IQuerySource *v18; // rcx
  __int64 v19; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  struct IQuerySource *v21; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v23[8]; // [rsp+50h] [rbp-10h] BYREF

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
           &v19);
    if ( v6 < 0 )
      goto LABEL_31;
    v7 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, PCWSTR *))(*(_QWORD *)v19 + 32LL))(v19, 0LL, 0LL, a3);
    if ( v6 >= 0 )
    {
      v7 = 1;
    }
    else
    {
      *a3 = 0LL;
      v8 = 5 * (unsigned __int128)2u;
      if ( is_mul_ok(5uLL, 2uLL) )
      {
        *(_QWORD *)&v8 = CoTaskMemAlloc(0xAuLL);
        *a3 = (PCWSTR)v8;
        v10 = v8;
        if ( (_QWORD)v8 )
        {
          v6 = 0;
          v9 = (char *)L"open" - v8;
          *(_QWORD *)&v8 = 5LL;
          *((_QWORD *)&v8 + 1) = v10;
          for ( i = 0LL; ; ++i )
          {
            *(_QWORD *)&v8 = v8 - 1;
            if ( !(_QWORD)v8 )
              break;
            v12 = *(_WORD *)&v9[*((_QWORD *)&v8 + 1)];
            if ( !v12 )
              break;
            **((_WORD **)&v8 + 1) = v12;
            *((_QWORD *)&v8 + 1) += 2LL;
          }
          **((_WORD **)&v8 + 1) = 0;
          v13 = 5 - i;
          if ( (unsigned __int64)(5 - i) > 1 )
          {
            v9 = (char *)(2 * v13);
            if ( (unsigned __int64)(2 * v13) > 2 )
              memset_0((void *)(v10 + 2 * i + 2), 0, (size_t)(v9 - 2));
          }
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
      v6 = (*(__int64 (__fastcall **)(__int64, PCWSTR, struct IQuerySource **))(*(_QWORD *)v19 + 80LL))(v19, *a3, a2);
      if ( v6 < 0 )
        goto LABEL_19;
      if ( (unsigned int)CAssocShellElement::_IsNeverDefault(v14, *a2) )
      {
        v6 = -2147024894;
        SafeRelease<IUpdatableItemSet>(a2);
      }
      if ( v6 < 0 )
      {
LABEL_19:
        if ( v7 )
        {
          LODWORD(v8) = StrCSpnW(*a3, L" ,");
          *((_QWORD *)&v8 + 1) = *a3;
          v17 = -1LL;
          do
            ++v17;
          while ( *(_WORD *)(*((_QWORD *)&v8 + 1) + 2 * v17) );
          if ( (_DWORD)v8 != (_DWORD)v17 )
          {
            *(_WORD *)(*((_QWORD *)&v8 + 1) + 2LL * (int)v8) = 0;
            v6 = (*(__int64 (__fastcall **)(__int64, PCWSTR, struct IQuerySource **))(*(_QWORD *)v19 + 80LL))(
                   v19,
                   *a3,
                   a2);
          }
        }
        else if ( (*(unsigned __int8 (__fastcall **)(CAssocShellElement *))(*(_QWORD *)this + 80LL))(this)
               && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 72LL))(v19, &v22) >= 0 )
        {
          CoTaskMemFree((LPVOID)*a3);
          *a3 = 0LL;
          while ( v6 < 0
               && !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v22 + 24LL))(
                     v22,
                     1LL,
                     &pv,
                     v23) )
          {
            if ( (*(int (__fastcall **)(__int64, LPVOID, struct IQuerySource **))(*(_QWORD *)v19 + 80LL))(v19, pv, &v21) >= 0 )
            {
              if ( !(unsigned int)CAssocShellElement::_IsNeverDefault(v16, v21) )
              {
                v18 = v21;
                v6 = 0;
                *a2 = v21;
                (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v18 + 8LL))(v18);
                *a3 = (PCWSTR)pv;
                pv = 0LL;
              }
              (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v21 + 16LL))(v21);
            }
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
        }
      }
    }
    (*(void (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v19 + 16LL))(v19, *((_QWORD *)&v8 + 1), v9);
    if ( v6 < 0 )
    {
LABEL_31:
      CoTaskMemFree((LPVOID)*a3);
      *a3 = 0LL;
    }
  }
  return (unsigned int)v6;
}
