/*
 * XREFs of ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z @ 0x1802E2B34
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802D65C0 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18001CFD8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1802D3538 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?IsAnimationElement@@YA_NPEAVElement@DirectUI@@@Z @ 0x1802D4330 (-IsAnimationElement@@YA_NPEAVElement@DirectUI@@@Z.c)
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x1802D8920 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ @ 0x18042D268 (-IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ.c)
 */

char __fastcall COperationStatusTile::_ProcessEventTerminateAnimation(
        COperationStatusTile *this,
        struct DirectUI::Element **a2,
        bool *a3)
{
  char v6; // bl
  char v7; // bp
  unsigned int v8; // r12d
  bool v9; // r14
  __int64 v10; // rdx
  __int64 *v11; // r15
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rcx
  struct DirectUI::Element *v17; // rdx
  __int64 v18; // rcx
  bool v19; // zf
  bool v20; // al
  CopyTileAnimationUtils *v21; // rcx
  __int64 (__fastcall *v23)(char *); // [rsp+20h] [rbp-48h] BYREF
  COperationStatusTile *v24; // [rsp+28h] [rbp-40h] BYREF
  __int64 (__fastcall *v25)(char *); // [rsp+70h] [rbp+8h] BYREF
  __int64 (__fastcall *v26)(char *); // [rsp+80h] [rbp+18h] BYREF
  __int64 (__fastcall *v27)(char *); // [rsp+88h] [rbp+20h] BYREF

  v24 = this;
  _InterlockedAdd((volatile signed __int32 *)this + 16, 1u);
  v6 = 0;
  v7 = 0;
  if ( !**((_QWORD **)this + 66) )
    goto LABEL_33;
  v8 = 3;
  v9 = 0;
  if ( IsAnimationElement(*a2)
    && (v25 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click, operator==(a2 + 1, &v25))
    || (v11 = (__int64 *)(a2 + 1),
        v26 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate,
        operator==(a2 + 1, &v26))
    || *((_DWORD *)a2 + 5) == 2
    && ((v12 = *v11, *v11 == InterruptButton::InterruptClick)
     || v12 == ConflictItemTile::InterruptClick
     || v12 == ConflictItemTile::LaunchDialog
     || (v27 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click, operator==(a2 + 1, &v27))) )
  {
LABEL_32:
    v6 = COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v24, v10, v8);
    goto LABEL_33;
  }
  v13 = *v11;
  if ( *v11 == NotifyTileChangingFocusUID )
  {
    v7 = 1;
    if ( *a2 != *((struct DirectUI::Element **)this + 19) )
      goto LABEL_33;
    goto LABEL_32;
  }
  if ( v13 == NotifyTileLostFocusUID )
  {
    v14 = *((_DWORD *)this + 54);
    *((_BYTE *)a2 + 52) = 1;
    *((_DWORD *)a2 + 12) = v14;
    v15 = *((_QWORD *)this + 66);
    v16 = *(_QWORD *)(v15 + 8);
    if ( v16 )
    {
      *(_BYTE *)(v16 + 96) = 0;
      *(_QWORD *)(*(_QWORD *)(v15 + 8) + 88LL) = 0LL;
    }
    v7 = 1;
    goto LABEL_33;
  }
  if ( v13 != NotifyTileReceivedFocusUID )
  {
    v23 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange;
    if ( !operator==(a2 + 1, &v23) || CopyTileAnimationUtils::IsTileAnimationAllowed(v21) )
      goto LABEL_33;
    v8 = 5;
    goto LABEL_32;
  }
  if ( (*((_BYTE *)a2 + 40) || ((*((_DWORD *)a2 + 11) - 13) & 0xFFFFFFFD) != 0)
    && (v17 = a2[4], (v18 = *(_QWORD *)(*((_QWORD *)this + 66) + 8LL)) != 0)
    && v17 )
  {
    if ( *(_BYTE *)(v18 + 96) )
    {
      v19 = *(_QWORD *)(v18 + 88) == (_QWORD)v17;
      v10 = 1LL;
      v20 = !v19;
    }
    else
    {
      v10 = 1LL;
      v20 = 1;
    }
    v9 = v20;
  }
  else
  {
    v10 = 1LL;
  }
  v7 = 1;
  if ( v9 )
    goto LABEL_32;
LABEL_33:
  *a3 = v6;
  COperationStatusTile::Release(this);
  return v7;
}
