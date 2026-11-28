/*
 * XREFs of ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z @ 0x180313838
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180306D30 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180021614 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x180303AAC (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?IsAnimationElement@@YA_NPEAVElement@DirectUI@@@Z @ 0x180304930 (-IsAnimationElement@@YA_NPEAVElement@DirectUI@@@Z.c)
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x1803091C0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ @ 0x18045276C (-IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall COperationStatusTile::_ProcessEventTerminateAnimation(
        COperationStatusTile *this,
        struct DirectUI::Element **a2,
        bool *a3)
{
  char v6; // bl
  char v7; // bp
  char v8; // r14
  unsigned int v9; // r12d
  __int64 v10; // rdx
  __int64 *v11; // r15
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  struct DirectUI::Element *v16; // rdx
  __int64 v17; // rcx
  bool v18; // al
  CopyTileAnimationUtils *v19; // rcx
  __int64 (__fastcall *v21)(char *); // [rsp+20h] [rbp-48h] BYREF
  COperationStatusTile *v22; // [rsp+28h] [rbp-40h] BYREF
  __int64 (__fastcall *v23)(char *); // [rsp+70h] [rbp+8h] BYREF
  __int64 (__fastcall *v24)(char *); // [rsp+80h] [rbp+18h] BYREF
  __int64 (__fastcall *v25)(char *); // [rsp+88h] [rbp+20h] BYREF

  v22 = this;
  _InterlockedAdd((volatile signed __int32 *)this + 16, 1u);
  v6 = 0;
  v7 = 0;
  if ( !**((_QWORD **)this + 66) )
    goto LABEL_35;
  v8 = 0;
  v9 = 3;
  if ( IsAnimationElement(*a2)
    && (v23 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click, operator==(a2 + 1, &v23))
    || (v24 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate,
        v11 = (__int64 *)(a2 + 1),
        operator==(a2 + 1, &v24))
    || *((_DWORD *)a2 + 5) == 2
    && ((v12 = *v11, *v11 == InterruptButton::InterruptClick)
     || v12 == ConflictItemTile::InterruptClick
     || v12 == ConflictItemTile::LaunchDialog
     || (v25 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click, operator==(a2 + 1, &v25))) )
  {
LABEL_34:
    v6 = COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v22, v10, v9);
    goto LABEL_35;
  }
  v13 = *v11;
  if ( *v11 == NotifyTileChangingFocusUID )
  {
    v7 = 1;
    if ( *a2 != *((struct DirectUI::Element **)this + 19) )
      goto LABEL_35;
    goto LABEL_34;
  }
  if ( v13 == NotifyTileLostFocusUID )
  {
    *((_DWORD *)a2 + 12) = *((_DWORD *)this + 54);
    *((_BYTE *)a2 + 52) = 1;
    v14 = *((_QWORD *)this + 66);
    v15 = *(_QWORD *)(v14 + 8);
    if ( v15 )
    {
      *(_BYTE *)(v15 + 96) = 0;
      *(_QWORD *)(*(_QWORD *)(v14 + 8) + 88LL) = 0LL;
    }
    v7 = 1;
    goto LABEL_35;
  }
  if ( v13 != NotifyTileReceivedFocusUID )
  {
    v21 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange;
    if ( !operator==(a2 + 1, &v21) || CopyTileAnimationUtils::IsTileAnimationAllowed(v19) )
      goto LABEL_35;
    v9 = 5;
    goto LABEL_34;
  }
  if ( (*((_BYTE *)a2 + 40) || ((*((_DWORD *)a2 + 11) - 13) & 0xFFFFFFFD) != 0)
    && (v16 = a2[4], (v17 = *(_QWORD *)(*((_QWORD *)this + 66) + 8LL)) != 0)
    && v16 )
  {
    if ( *(_BYTE *)(v17 + 96) )
    {
      v18 = *(_QWORD *)(v17 + 88) != (_QWORD)v16;
      v10 = 1LL;
    }
    else
    {
      v10 = 1LL;
      v18 = 1;
    }
    if ( v18 )
      v8 = 1;
  }
  else
  {
    v10 = 1LL;
  }
  v7 = 1;
  if ( v8 )
    goto LABEL_34;
LABEL_35:
  *a3 = v6;
  COperationStatusTile::Release(this);
  return v7;
}
