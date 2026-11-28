/*
 * XREFs of ?GetAdjacent@CCommandModuleInner@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x180109C40
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BB1C0 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z @ 0x180109CE8 (-_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
struct DirectUI::Element *__fastcall CCommandModuleInner::GetAdjacent(
        CCommandModuleInner *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        const struct DirectUI::NavReference *a4,
        unsigned int a5)
{
  const struct DirectUI::NavReference *v5; // rdi
  unsigned int v9; // esi
  DirectUI::Element *v10; // rbx
  int v12; // r8d
  int *v13; // rdx
  __int64 v14; // r9
  int v15; // eax
  int v16; // edi
  unsigned __int16 v17; // ax
  DirectUI::Element *Descendent; // rsi
  bool Visible; // al
  int v20; // ecx
  _DWORD *v21; // rax
  int v22; // eax
  int v23; // r13d
  int v24; // edi
  int v25; // ebx
  unsigned __int16 v26; // ax
  unsigned __int16 v27; // ax
  struct DirectUI::Element *v28; // rax
  struct DirectUI::Element *v29; // r8
  int v30; // r14d
  DirectUI::Element *v31; // r9
  int v32; // esi
  __int64 v33; // rdx
  __int64 i; // r8
  int v35; // eax
  int v36; // ecx
  int v37; // edx
  unsigned __int16 v38; // ax
  _DWORD *v39; // rax
  const struct tagSIZE *Extent; // rax
  bool Enabled; // al
  __int64 v42; // rax
  int v43; // [rsp+30h] [rbp-98h]
  int v44; // [rsp+34h] [rbp-94h] BYREF
  int v45; // [rsp+38h] [rbp-90h]
  unsigned int v46; // [rsp+3Ch] [rbp-8Ch]
  struct DirectUI::Element *v47; // [rsp+40h] [rbp-88h]
  int v48; // [rsp+48h] [rbp-80h] BYREF
  int v49; // [rsp+4Ch] [rbp-7Ch] BYREF
  BOOL v50; // [rsp+50h] [rbp-78h]
  struct DirectUI::Element *v51; // [rsp+58h] [rbp-70h]
  __int64 v52; // [rsp+60h] [rbp-68h]
  const struct DirectUI::NavReference *v53; // [rsp+68h] [rbp-60h]
  DirectUI::Element *v54; // [rsp+70h] [rbp-58h]
  struct DirectUI::Value *v55; // [rsp+78h] [rbp-50h] BYREF

  v5 = a4;
  v53 = a4;
  v9 = a5;
  v46 = a5;
  v10 = 0LL;
  CCommandModuleInner::_GetDisplayedAndTotalCommands(this, &v48, &v49, &v44);
  if ( !v48 )
    goto LABEL_2;
  if ( (a3 & 1) != 0 )
  {
    if ( !a2 )
    {
      v12 = 0;
      v13 = (int *)*((_QWORD *)this + 30);
      v14 = 0LL;
      do
      {
        if ( v13 )
          v15 = *v13;
        else
          v15 = 0;
        if ( v12 >= v15 )
          break;
        v10 = *(DirectUI::Element **)(*(_QWORD *)(*((_QWORD *)v13 + 1) + v14) + 24LL);
        ++v12;
        v14 += 8LL;
      }
      while ( !v10 );
    }
LABEL_2:
    if ( v10 )
    {
      v42 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD, _QWORD, const struct DirectUI::NavReference *, unsigned int))(*(_QWORD *)v10 + 152LL))(
              v10,
              0LL,
              a3,
              v5,
              v9);
      if ( v42 )
        return (struct DirectUI::Element *)v42;
    }
    return v10;
  }
  if ( v48 >= v49 )
  {
    v16 = 0;
    v52 = 0LL;
  }
  else
  {
    v16 = 1;
    v52 = 1LL;
  }
  v17 = StrToID(L"PreviewButton");
  Descendent = DirectUI::Element::FindDescendent(this, v17);
  v54 = Descendent;
  Visible = DirectUI::Element::GetVisible(Descendent);
  v50 = Visible;
  v20 = v16 + 1;
  if ( !Visible )
    v20 = v16;
  v21 = (_DWORD *)*((_QWORD *)this + 30);
  if ( v21 )
    LODWORD(v21) = *v21;
  v22 = v20 + (_DWORD)v21 + 1;
  v43 = v22;
  if ( a3 == 8 )
  {
    v23 = v22 - 1;
    v24 = v22 - 1;
  }
  else
  {
    if ( a3 != 10 )
      return v10;
    v23 = 1;
    v24 = v22 - 1;
  }
  v45 = v24;
  if ( v23 && a2 )
  {
    v25 = v22 - 2;
    v26 = StrToID(L"HelpButton");
    v47 = DirectUI::Element::FindDescendent(this, v26);
    v27 = StrToID(L"OverflowButton");
    v28 = DirectUI::Element::FindDescendent(this, v27);
    v29 = v28;
    v51 = v28;
    v30 = v44;
    v31 = v47;
    if ( a2 == v47 )
    {
      v32 = v24;
    }
    else if ( a2 == Descendent )
    {
      v32 = v25;
      v24 = v25;
    }
    else if ( a2 == v28 )
    {
      v32 = -1;
      if ( a3 == 10 )
        v24 = v44 - 1;
      else
        v24 = v44;
    }
    else
    {
      v32 = 0;
      v33 = *((_QWORD *)this + 30);
      for ( i = 0LL; ; i += 8LL )
      {
        v35 = v33 ? *(_DWORD *)v33 : 0;
        if ( v32 >= v35 || *(struct DirectUI::Element **)(*(_QWORD *)(*(_QWORD *)(v33 + 8) + i) + 24LL) == a2 )
          break;
        ++v32;
      }
      v24 = v32;
      v29 = v51;
    }
    v10 = 0LL;
    v36 = v43;
    while ( 1 )
    {
      v37 = (v24 + v23) % v36;
      v24 = v37;
      if ( v37 == v45 )
      {
        v10 = v31;
      }
      else if ( v50 && v37 == v36 - 2 )
      {
        v10 = v54;
      }
      else
      {
        if ( a2 != v29 && v52 && (v37 == v30 && a3 == 10 || v37 == v30 - 1 && a3 == 8) )
        {
          v38 = StrToID(L"OverflowButton");
          v10 = DirectUI::Element::FindDescendent(this, v38);
          v31 = v47;
        }
        else
        {
          v39 = (_DWORD *)*((_QWORD *)this + 30);
          if ( v39 )
            LODWORD(v39) = *v39;
          if ( v37 >= (int)v39 )
            goto LABEL_65;
          _mm_lfence();
          v10 = *(DirectUI::Element **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 30) + 8LL) + 8LL * v37) + 24LL);
          if ( v10 )
          {
            v55 = 0LL;
            Extent = DirectUI::Element::GetExtent(v10, &v55);
            if ( Extent->cx <= 0 || Extent->cy <= 0 )
              v10 = 0LL;
            CValuePtr::Release(&v55);
            v31 = v47;
          }
          v30 = v44;
        }
        v36 = v43;
      }
LABEL_65:
      if ( v24 != v32 )
      {
        v29 = v51;
        if ( !v10 )
          continue;
        Enabled = DirectUI::Element::GetEnabled(v10);
        v36 = v43;
        v29 = v51;
        v31 = v47;
        if ( !Enabled )
          continue;
      }
      v9 = v46;
      v5 = v53;
      goto LABEL_2;
    }
  }
  return v10;
}
