/*
 * XREFs of ?GetAdjacent@CCommandModuleInner@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x1800FB6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18005212C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z @ 0x1800FB784 (-_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

struct DirectUI::Element *__fastcall CCommandModuleInner::GetAdjacent(
        int **this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  unsigned int v5; // esi
  const struct DirectUI::NavReference *v6; // rdi
  DirectUI::Element *v10; // rbx
  int *v12; // rdx
  int v13; // r8d
  __int64 v14; // r9
  int v15; // eax
  __int64 v16; // rcx
  int v17; // edi
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rsi
  bool Visible; // al
  int v21; // ecx
  bool v22; // zf
  int *v23; // rax
  int v24; // eax
  int v25; // r13d
  int v26; // edi
  int v27; // ebx
  unsigned __int16 v28; // ax
  unsigned __int16 v29; // ax
  struct DirectUI::Element *v30; // rax
  DirectUI::Element *v31; // r9
  struct DirectUI::Element *v32; // r8
  int v33; // r14d
  int v34; // esi
  int *v35; // rdx
  __int64 i; // r8
  int v37; // eax
  int v38; // ecx
  int v39; // edx
  unsigned __int16 v40; // ax
  int *v41; // rax
  int v42; // ecx
  const struct tagSIZE *Extent; // rax
  bool Enabled; // al
  __int64 v45; // rax
  int v46; // [rsp+30h] [rbp-98h]
  int v47; // [rsp+34h] [rbp-94h] BYREF
  int v48; // [rsp+38h] [rbp-90h]
  unsigned int v49; // [rsp+3Ch] [rbp-8Ch]
  struct DirectUI::Element *v50; // [rsp+40h] [rbp-88h]
  int v51; // [rsp+48h] [rbp-80h] BYREF
  int v52; // [rsp+4Ch] [rbp-7Ch] BYREF
  BOOL v53; // [rsp+50h] [rbp-78h]
  struct DirectUI::Element *v54; // [rsp+58h] [rbp-70h]
  __int64 v55; // [rsp+60h] [rbp-68h]
  const struct DirectUI::NavReference *v56; // [rsp+68h] [rbp-60h]
  DirectUI::Element *Descendent; // [rsp+70h] [rbp-58h]
  DirectUI::Value *v58; // [rsp+78h] [rbp-50h] BYREF

  v5 = a5;
  v6 = a4;
  v56 = a4;
  v49 = a5;
  v10 = 0LL;
  CCommandModuleInner::_GetDisplayedAndTotalCommands((CCommandModuleInner *)this, &v51, &v52, &v47);
  if ( !v51 )
    goto LABEL_2;
  if ( (a3 & 1) != 0 )
  {
    if ( !a2 )
    {
      v12 = this[30];
      v13 = 0;
      v14 = 0LL;
      do
      {
        if ( v12 )
          v15 = *v12;
        else
          v15 = 0;
        if ( v13 >= v15 )
          break;
        ++v13;
        v16 = *(_QWORD *)(*((_QWORD *)v12 + 1) + v14);
        v14 += 8LL;
        v10 = *(DirectUI::Element **)(v16 + 24);
      }
      while ( !v10 );
    }
LABEL_2:
    if ( v10 )
    {
      v45 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)v10 + 152LL))(
              v10,
              0LL,
              a3,
              v6,
              v5);
      if ( v45 )
        return (struct DirectUI::Element *)v45;
    }
    return v10;
  }
  if ( v51 >= v52 )
  {
    v17 = 0;
    v55 = 0LL;
  }
  else
  {
    v17 = 1;
    v55 = 1LL;
  }
  v18 = StrToID(L"PreviewButton");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v18);
  v19 = Descendent;
  Visible = DirectUI::Element::GetVisible(Descendent);
  v21 = v17 + 1;
  v22 = !Visible;
  v53 = Visible;
  v23 = this[30];
  if ( v22 )
    v21 = v17;
  if ( v23 )
    LODWORD(v23) = *v23;
  v24 = v21 + (_DWORD)v23 + 1;
  v46 = v24;
  if ( a3 == 8 )
  {
    v25 = v24 - 1;
    v26 = v24 - 1;
  }
  else
  {
    if ( a3 != 10 )
      return v10;
    v25 = 1;
    v26 = v24 - 1;
  }
  v48 = v26;
  if ( v25 && a2 )
  {
    v27 = v24 - 2;
    v28 = StrToID(L"HelpButton");
    v50 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v28);
    v29 = StrToID(L"OverflowButton");
    v30 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v29);
    v31 = v50;
    v32 = v30;
    v33 = v47;
    v54 = v30;
    if ( a2 == v50 )
    {
      v34 = v26;
    }
    else if ( a2 == v19 )
    {
      v34 = v27;
      v26 = v27;
    }
    else if ( a2 == v30 )
    {
      v34 = -1;
      if ( a3 == 10 )
        v26 = v47 - 1;
      else
        v26 = v47;
    }
    else
    {
      v35 = this[30];
      v34 = 0;
      for ( i = 0LL; ; i += 8LL )
      {
        v37 = v35 ? *v35 : 0;
        if ( v34 >= v37 || *(struct DirectUI::Element **)(*(_QWORD *)(*((_QWORD *)v35 + 1) + i) + 24LL) == a2 )
          break;
        ++v34;
      }
      v32 = v54;
      v26 = v34;
    }
    v38 = v46;
    v10 = 0LL;
    while ( 1 )
    {
      v39 = (v26 + v25) % v38;
      v26 = v39;
      if ( v39 == v48 )
      {
        v10 = v31;
        goto LABEL_68;
      }
      if ( v53 && v39 == v38 - 2 )
      {
        v10 = Descendent;
        goto LABEL_68;
      }
      if ( a2 != v32 && v55 && (v39 == v33 && a3 == 10 || v39 == v33 - 1 && a3 == 8) )
      {
        v40 = StrToID(L"OverflowButton");
        v10 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v40);
      }
      else
      {
        v41 = this[30];
        if ( v41 )
          v42 = *v41;
        else
          v42 = 0;
        if ( v39 >= v42 )
          goto LABEL_67;
        _mm_lfence();
        v10 = *(DirectUI::Element **)(*(_QWORD *)(*((_QWORD *)this[30] + 1) + 8LL * v39) + 24LL);
        if ( !v10 )
        {
          v33 = v47;
          goto LABEL_67;
        }
        v58 = 0LL;
        Extent = DirectUI::Element::GetExtent(v10, &v58);
        if ( Extent->cx <= 0 || Extent->cy <= 0 )
          v10 = 0LL;
        CValuePtr::Release(&v58);
        v33 = v47;
      }
      v31 = v50;
LABEL_67:
      v38 = v46;
LABEL_68:
      if ( v26 != v34 )
      {
        v32 = v54;
        if ( !v10 )
          continue;
        Enabled = DirectUI::Element::GetEnabled(v10);
        v38 = v46;
        v32 = v54;
        v31 = v50;
        if ( !Enabled )
          continue;
      }
      v5 = v49;
      v6 = v56;
      goto LABEL_2;
    }
  }
  return v10;
}
