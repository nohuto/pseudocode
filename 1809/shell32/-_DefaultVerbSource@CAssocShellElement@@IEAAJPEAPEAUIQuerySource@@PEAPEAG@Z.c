/*
 * XREFs of ?_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z @ 0x18001244C
 * Callers:
 *     ?_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z @ 0x180002570 (-_GetVerbDelegate@CAssocShellElement@@MEAAJPEBGPEAPEAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?_IsNeverDefault@CAssocShellElement@@IEAAHPEAUIQuerySource@@@Z @ 0x180012580 (-_IsNeverDefault@CAssocShellElement@@IEAAHPEAUIQuerySource@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocShellElement::_DefaultVerbSource(
        CAssocShellElement *this,
        struct IQuerySource **a2,
        PCWSTR *a3)
{
  int v6; // ebx
  int v7; // r14d
  int v8; // edx
  int v9; // ecx
  CAssocShellElement *v10; // rcx
  int v12; // eax
  PCWSTR v13; // rdx
  __int64 v14; // rcx
  CAssocShellElement *v15; // rcx
  struct IQuerySource *v16; // rcx
  __int64 v17; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  struct IQuerySource *v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v21[8]; // [rsp+50h] [rbp-10h] BYREF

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
           &v17);
    if ( v6 < 0 )
      goto LABEL_30;
    v7 = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, PCWSTR *))(*(_QWORD *)v17 + 32LL))(v17, 0LL, 0LL, a3);
    if ( v6 >= 0 )
      v7 = 1;
    else
      v6 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, (unsigned int)L"open", 4);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, PCWSTR, struct IQuerySource **))(*(_QWORD *)v17 + 80LL))(v17, *a3, a2);
      if ( v6 < 0 )
        goto LABEL_14;
      if ( (unsigned int)CAssocShellElement::_IsNeverDefault(v10, *a2) )
      {
        v6 = -2147024894;
        SafeRelease<IUpdatableItemSet>(a2);
      }
      if ( v6 < 0 )
      {
LABEL_14:
        if ( v7 )
        {
          v12 = StrCSpnW(*a3, L" ,");
          v13 = *a3;
          v14 = -1LL;
          do
            ++v14;
          while ( v13[v14] );
          if ( v12 != (_DWORD)v14 )
          {
            v13[v12] = 0;
            v6 = (*(__int64 (__fastcall **)(__int64, PCWSTR, struct IQuerySource **))(*(_QWORD *)v17 + 80LL))(
                   v17,
                   *a3,
                   a2);
          }
        }
        else if ( (*(unsigned __int8 (__fastcall **)(CAssocShellElement *))(*(_QWORD *)this + 80LL))(this)
               && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 72LL))(v17, &v20) >= 0 )
        {
          CoTaskMemFree((LPVOID)*a3);
          *a3 = 0LL;
          while ( v6 < 0
               && !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v20 + 24LL))(
                     v20,
                     1LL,
                     &pv,
                     v21) )
          {
            if ( (*(int (__fastcall **)(__int64, LPVOID, struct IQuerySource **))(*(_QWORD *)v17 + 80LL))(v17, pv, &v19) >= 0 )
            {
              if ( !(unsigned int)CAssocShellElement::_IsNeverDefault(v15, v19) )
              {
                v16 = v19;
                v6 = 0;
                *a2 = v19;
                (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v16 + 8LL))(v16);
                *a3 = (PCWSTR)pv;
                pv = 0LL;
              }
              (*(void (__fastcall **)(struct IQuerySource *))(*(_QWORD *)v19 + 16LL))(v19);
            }
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    if ( v6 < 0 )
    {
LABEL_30:
      CoTaskMemFree((LPVOID)*a3);
      *a3 = 0LL;
    }
  }
  return (unsigned int)v6;
}
