/*
 * XREFs of ?_ChangeFromToFields@CProgressDialogUI@@AEAAXXZ @ 0x1803A0C98
 * Callers:
 *     ?_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z @ 0x1803A2930 (-_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18001120C (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18008FFD8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_IsOneLocationAction@CProgressDialogUI@@AEAAHW4_SPACTION@@@Z @ 0x1803A2ED8 (-_IsOneLocationAction@CProgressDialogUI@@AEAAHW4_SPACTION@@@Z.c)
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x1803A3134 (-_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z.c)
 */

void __fastcall CProgressDialogUI::_ChangeFromToFields(CProgressDialogUI *this)
{
  CProgressDialogUI *v2; // rcx
  __int64 v3; // rax
  int v4; // ebp
  enum _SPACTION v5; // edx
  int v6; // esi
  int v7; // r14d
  int v8; // edx
  int v9; // r8d
  int v10; // r15d
  __int64 v11; // rdx
  int v12; // r12d
  unsigned int v13; // r13d
  unsigned __int16 v14; // r8
  unsigned __int16 v15; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 *v17; // rbx
  unsigned __int16 v18; // ax
  DirectUI::Element *v19; // rax
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  unsigned __int16 *v22; // rbx
  unsigned __int16 v23; // ax
  DirectUI::Element *v24; // rax
  unsigned __int16 v25; // ax
  DirectUI::Element *v26; // rax
  unsigned __int16 v27; // ax
  DirectUI::Element *v28; // rax
  unsigned __int16 v29; // ax
  DirectUI::Element *v30; // rax
  unsigned __int16 v31; // ax
  DirectUI::Element *v32; // rax
  unsigned __int16 v33; // ax
  DirectUI::Element *v34; // rax
  unsigned __int16 v35; // ax
  DirectUI::Element *v36; // rax
  unsigned __int16 v37; // ax
  DirectUI::Element *v38; // rax
  unsigned __int16 v39; // ax
  DirectUI::Element *v40; // rax
  int v41; // eax
  CProgressDialogUI *v42; // rcx
  int v43; // r8d
  unsigned __int16 v44; // ax
  DirectUI::Element *v45; // rax
  bool v46; // dl
  unsigned __int16 v47; // ax
  DirectUI::Element *v48; // rax
  void *v49; // [rsp+20h] [rbp-68h]
  void *v50; // [rsp+20h] [rbp-68h]
  int v51; // [rsp+30h] [rbp-58h]
  int v52; // [rsp+34h] [rbp-54h]
  int v53; // [rsp+38h] [rbp-50h]
  int IsOneLocationAction; // [rsp+3Ch] [rbp-4Ch]
  HLOCAL hMem; // [rsp+40h] [rbp-48h] BYREF
  CProgressDialogUI *v56; // [rsp+48h] [rbp-40h] BYREF
  unsigned int v57; // [rsp+50h] [rbp-38h] BYREF

  v56 = this;
  v57 = 0;
  DirectUI::Element::StartDefer(this, &v57);
  v3 = *((_QWORD *)this + 32);
  v4 = 0;
  v5 = *((_DWORD *)this + 142);
  v6 = *(_DWORD *)(v3 + 172);
  v7 = *(_DWORD *)(v3 + 168);
  if ( v6 == v5 )
    goto LABEL_23;
  IsOneLocationAction = CProgressDialogUI::_IsOneLocationAction(v2, v5);
  if ( v6 == 12 || v8 == 12 )
    v4 = 1;
  v10 = -1;
  *((_DWORD *)this + 142) = v6;
  v11 = 32913LL;
  v52 = -1;
  v12 = 0;
  v51 = 1;
  v53 = 1;
  v13 = 32925;
  if ( v6 == 3 )
    goto LABEL_13;
  if ( v6 != 4 && v6 != 9 )
  {
    if ( v6 != 10 )
    {
      if ( v6 != 11 )
      {
        if ( v6 == 12 )
        {
          v10 = v9;
          v11 = 32927LL;
        }
        goto LABEL_15;
      }
      goto LABEL_12;
    }
LABEL_13:
    v52 = v9;
    v53 = v9;
    goto LABEL_14;
  }
LABEL_12:
  v11 = 32914LL;
  v51 = v9;
  v10 = v9;
  v13 = 32926;
LABEL_14:
  v12 = 1;
LABEL_15:
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              v11,
              v9,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              v49,
              (char *)&hMem) >= 0 )
  {
    v15 = StrToID(L"LocLabel2");
    Descendent = DirectUI::Element::FindDescendent(this, v15);
    v17 = (unsigned __int16 *)hMem;
    DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)hMem);
    v18 = StrToID(L"LocLabel2");
    v19 = DirectUI::Element::FindDescendent(this, v18);
    DirectUI::Element::SetAccName(v19, v17);
    LocalFree(v17);
  }
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              v13,
              v14,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              v50,
              (char *)&hMem) >= 0 )
  {
    v20 = StrToID(L"ExpandedToHeader");
    v21 = DirectUI::Element::FindDescendent(this, v20);
    v22 = (unsigned __int16 *)hMem;
    DirectUI::Element::SetContentString(v21, (const unsigned __int16 *)hMem);
    v23 = StrToID(L"ExpandedToHeader");
    v24 = DirectUI::Element::FindDescendent(this, v23);
    DirectUI::Element::SetAccName(v24, v22);
    LocalFree(v22);
  }
  if ( v12 != IsOneLocationAction && *((_DWORD *)this + 95) )
    CProgressDialogUI::_SetExpandedState(this, 0, 1);
  v25 = StrToID(L"LocLabel1");
  v26 = DirectUI::Element::FindDescendent(this, v25);
  DirectUI::Element::SetLayoutPos(v26, v10);
  v27 = StrToID(L"LocSourceDisplay");
  v28 = DirectUI::Element::FindDescendent(this, v27);
  DirectUI::Element::SetLayoutPos(v28, v10);
  v29 = StrToID(L"LocSourcePath");
  v30 = DirectUI::Element::FindDescendent(this, v29);
  DirectUI::Element::SetLayoutPos(v30, v10);
  v31 = StrToID(L"ExpandedFrom");
  v32 = DirectUI::Element::FindDescendent(this, v31);
  DirectUI::Element::SetLayoutPos(v32, v51);
  v33 = StrToID(L"LocLabel2");
  v34 = DirectUI::Element::FindDescendent(this, v33);
  DirectUI::Element::SetLayoutPos(v34, v52);
  v35 = StrToID(L"LocDestDisplay");
  v36 = DirectUI::Element::FindDescendent(this, v35);
  DirectUI::Element::SetLayoutPos(v36, v52);
  v37 = StrToID(L"LocDestPath");
  v38 = DirectUI::Element::FindDescendent(this, v37);
  DirectUI::Element::SetLayoutPos(v38, v52);
  v39 = StrToID(L"ExpandedTo");
  v40 = DirectUI::Element::FindDescendent(this, v39);
  DirectUI::Element::SetLayoutPos(v40, v53);
LABEL_23:
  v41 = *((_DWORD *)this + 143);
  if ( v7 != v41 || v4 )
  {
    if ( (((unsigned __int8)v7 ^ (unsigned __int8)v41) & 0x10) != 0 )
    {
      v42 = this;
      if ( (v7 & 0x10) != 0 )
      {
        v43 = 1;
        goto LABEL_28;
      }
      CProgressDialogUI::_SetExpandedState(this, *((_DWORD *)this + 95), 0);
    }
    else if ( v4 )
    {
      if ( v6 != 12 )
      {
        v47 = StrToID(L"ExpandButtonArea");
        v48 = DirectUI::Element::FindDescendent(this, v47);
        DirectUI::Element::SetLayoutPos(v48, 0);
        v46 = 1;
        goto LABEL_34;
      }
      v43 = *((_DWORD *)this + 95);
      v42 = this;
LABEL_28:
      CProgressDialogUI::_SetExpandedState(v42, 0, v43);
      v44 = StrToID(L"ExpandButtonArea");
      v45 = DirectUI::Element::FindDescendent(this, v44);
      DirectUI::Element::SetLayoutPos(v45, -3);
      v46 = 0;
LABEL_34:
      DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 43), v46);
    }
    *((_DWORD *)this + 143) = v7;
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v56);
}
