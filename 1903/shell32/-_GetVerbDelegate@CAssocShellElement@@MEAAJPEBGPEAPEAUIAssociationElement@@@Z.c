/*
 * XREFs of ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x180001980
 * Callers:
 *     ?_GetVerbDelegate@CAssocPerceivedElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x180204A10 (-_GetVerbDelegate@CAssocPerceivedElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z @ 0x1800043BC (-_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocShellElement::_GetVerbDelegate(
        CAssocShellElement *this,
        const unsigned __int16 *a2,
        struct IAssociationElement **a3)
{
  const unsigned __int16 *v4; // r14
  __int64 v5; // rbx
  __int64 result; // rax
  _DWORD *v8; // rax
  _DWORD *v9; // rsi
  __int64 v10; // rbx
  struct IQuerySource *v11; // rdi
  _WORD *v12; // rcx
  __int64 v13; // rdx
  char *v14; // r14
  __int16 v15; // ax
  _WORD *v16; // rax
  struct IQuerySource *v17; // rcx
  struct IAssociationElement *v18; // rbx
  struct IQuerySource *v19; // [rsp+30h] [rbp-268h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-260h] BYREF
  unsigned __int16 v21[264]; // [rsp+40h] [rbp-258h] BYREF

  *a3 = 0LL;
  v4 = a2;
  v5 = *((_QWORD *)this + 3);
  if ( !v5 )
    return 2147500037LL;
  pv = 0LL;
  if ( a2 )
  {
    StringCchPrintfW(v21, 0x104uLL, L"%s\\%s", L"shell", a2);
    result = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, struct IQuerySource **))(*(_QWORD *)v5 + 80LL))(
               v5,
               v21,
               &v19);
    goto LABEL_4;
  }
  result = CAssocShellElement::_DefaultVerbSource(this, &v19, (unsigned __int16 **)&pv);
  if ( (int)result >= 0 )
  {
    v4 = (const unsigned __int16 *)pv;
LABEL_4:
    if ( (int)result >= 0 )
    {
      v8 = operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
      v9 = v8;
      if ( v8 )
      {
        v10 = *((_QWORD *)this + 7);
        v11 = v19;
        v8[4] = 1;
        *((_QWORD *)v8 + 3) = 0LL;
        *(_QWORD *)v8 = &CAssocShellVerbElement::`vftable'{for `IObjectWithQuerySource'};
        *((_QWORD *)v8 + 1) = &CAssocShellVerbElement::`vftable'{for `IAssociationElement'};
        *((_QWORD *)v8 + 4) = 0LL;
        *((_QWORD *)v8 + 5) = this;
        (*(void (__fastcall **)(CAssocShellElement *))(*(_QWORD *)this + 8LL))(this);
        *((_QWORD *)v9 + 22) = v10;
        *((_QWORD *)v9 + 3) = v11;
        (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v11 + 8LL))(v11);
        v12 = v9 + 12;
        v13 = 64LL;
        v14 = (char *)((char *)v4 - (char *)(v9 + 12));
        do
        {
          if ( v13 == -2147483582 )
            break;
          v15 = *(_WORD *)((char *)v12 + (_QWORD)v14);
          if ( !v15 )
            break;
          *v12++ = v15;
          --v13;
        }
        while ( v13 );
        v16 = v12 - 1;
        if ( v13 )
          v16 = v12;
        *v16 = 0;
      }
      else
      {
        v9 = 0LL;
      }
      v17 = v19;
      v18 = (struct IAssociationElement *)((unsigned __int64)(v9 + 2) & -(__int64)(v9 != 0LL));
      *a3 = v18;
      (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v17 + 16LL))(v17);
      CoTaskMemFree(pv);
      result = v18 == 0LL ? 0x8007000E : 0;
    }
  }
  if ( (_DWORD)result == -2147024894 )
    return 2147943555LL;
  return result;
}
