/*
 * XREFs of ?GetAdjacent@CCommandModuleInner@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x1800C5740
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18009FCF8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z @ 0x1800C4A60 (-_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

struct DirectUI::Element *__fastcall CCommandModuleInner::GetAdjacent(
        int **this,
        struct DirectUI::Element *a2,
        int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  unsigned int v5; // esi
  const struct DirectUI::NavReference *v6; // rdi
  __int64 v8; // r12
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
  int v24; // ecx
  int v25; // eax
  int v26; // edi
  int v27; // ebx
  unsigned __int16 v28; // ax
  struct DirectUI::Element *v29; // r13
  unsigned __int16 v30; // ax
  struct DirectUI::Element *v31; // rax
  int v32; // r15d
  struct DirectUI::Element *v33; // r8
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
  int v49; // [rsp+3Ch] [rbp-8Ch]
  unsigned int v50; // [rsp+40h] [rbp-88h]
  int v51; // [rsp+44h] [rbp-84h] BYREF
  int v52; // [rsp+48h] [rbp-80h] BYREF
  BOOL v53; // [rsp+4Ch] [rbp-7Ch]
  struct DirectUI::Element *v54; // [rsp+50h] [rbp-78h]
  __int64 v55; // [rsp+58h] [rbp-70h]
  const struct DirectUI::NavReference *v56; // [rsp+60h] [rbp-68h]
  DirectUI::Element *Descendent; // [rsp+70h] [rbp-58h]
  struct DirectUI::Value *v58; // [rsp+78h] [rbp-50h] BYREF

  v5 = a5;
  v6 = a4;
  v56 = a4;
  v8 = a3;
  v50 = a5;
  v10 = 0LL;
  CCommandModuleInner::_GetDisplayedAndTotalCommands((CCommandModuleInner *)this, &v51, &v52, &v47);
  if ( !v51 )
  {
LABEL_2:
    if ( v10 )
    {
      v45 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)v10 + 152LL))(
              v10,
              0LL,
              (unsigned int)v8,
              v6,
              v5);
      if ( v45 )
        return (struct DirectUI::Element *)v45;
    }
    return v10;
  }
  if ( (v8 & 1) != 0 )
  {
    if ( !a2 )
    {
      v12 = this[29];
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
    goto LABEL_2;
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
  v23 = this[29];
  if ( v22 )
    v21 = v17;
  if ( v23 )
    LODWORD(v23) = *v23;
  v24 = (_DWORD)v23 + v21 + 1;
  v46 = v24;
  if ( (_DWORD)v8 == 8 )
  {
    v25 = v24 - 1;
    v26 = v24 - 1;
  }
  else
  {
    if ( (_DWORD)v8 != 10 )
      return v10;
    v25 = 1;
    v26 = v24 - 1;
  }
  v49 = v26;
  v48 = v25;
  if ( v25 && a2 )
  {
    v27 = v24 - 2;
    v28 = StrToID(L"HelpButton");
    v29 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v28);
    v30 = StrToID(L"OverflowButton");
    v31 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v30);
    v32 = v47;
    v33 = v31;
    v54 = v31;
    if ( a2 == v29 )
    {
      v34 = v26;
    }
    else if ( a2 == v19 )
    {
      v34 = v27;
      v26 = v27;
    }
    else if ( a2 == v31 )
    {
      v34 = -1;
      if ( (_DWORD)v8 == 10 )
        v26 = v47 - 1;
      else
        v26 = v47;
    }
    else
    {
      v35 = this[29];
      v34 = 0;
      for ( i = 0LL; ; i += 8LL )
      {
        v37 = v35 ? *v35 : 0;
        if ( v34 >= v37 || *(struct DirectUI::Element **)(*(_QWORD *)(*((_QWORD *)v35 + 1) + i) + 24LL) == a2 )
          break;
        ++v34;
      }
      v33 = v54;
      v26 = v34;
    }
    v38 = v46;
    v10 = 0LL;
    while ( 1 )
    {
      v39 = (v26 + v48) % v38;
      v26 = v39;
      if ( v39 == v49 )
      {
        v10 = v29;
      }
      else if ( v53 && v39 == v38 - 2 )
      {
        v10 = Descendent;
      }
      else
      {
        if ( a2 != v33 && v55 && (v39 == v32 && v8 == 10 || v39 == v32 - 1 && v8 == 8) )
        {
          v40 = StrToID(L"OverflowButton");
          v10 = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v40);
        }
        else
        {
          v41 = this[29];
          if ( v41 )
            v42 = *v41;
          else
            v42 = 0;
          if ( v39 < v42 )
          {
            _mm_lfence();
            v10 = *(DirectUI::Element **)(*(_QWORD *)(*((_QWORD *)this[29] + 1) + 8LL * v39) + 24LL);
            if ( v10 )
            {
              v58 = 0LL;
              Extent = DirectUI::Element::GetExtent(v10, &v58);
              if ( Extent->cx <= 0 || Extent->cy <= 0 )
                v10 = 0LL;
              CValuePtr::Release(&v58);
            }
            v32 = v47;
          }
        }
        v38 = v46;
      }
      if ( v26 == v34 )
        break;
      v33 = v54;
      if ( v10 )
      {
        Enabled = DirectUI::Element::GetEnabled(v10);
        v38 = v46;
        v33 = v54;
        if ( Enabled )
          break;
      }
    }
    v5 = v50;
    v6 = v56;
    goto LABEL_2;
  }
  return v10;
}
