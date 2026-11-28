/*
 * XREFs of ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x1802740C8
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180270254 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180040C10 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800DDD5C (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x1802724AC (-_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z.c)
 *     ?_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x180272D7C (-_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z.c)
 *     ?_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z @ 0x18027424C (-_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CAutoPlayParams::_Sniff(CAutoPlayParams *this, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebp
  HDPA *v5; // rdi
  const unsigned __int16 *v6; // r8
  HDPA v7; // rax
  struct _DPA *v8; // rcx
  int IsAutoplayAllowed; // eax
  __int64 *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  int i; // esi
  struct _DPA *v15; // rcx
  int v16; // eax
  const unsigned __int16 *Ptr; // rax

  v3 = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, &Shell32_AutoPlay_Sniff_Start, a3);
  if ( !*((_DWORD *)this + 4) && CMtPtLocal::CanUseVolume(*((CMtPtLocal **)this + 6)) )
  {
    v5 = (HDPA *)((char *)this + 88);
    if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 11, 8)
      && CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 12, 8) )
    {
      CAutoPlayParams::_ParseIntent(this, *((PCWSTR *)this + 3), v6);
      v7 = *v5;
      if ( *v5 )
        LODWORD(v7) = *(_DWORD *)v7;
      if ( (_DWORD)v7 )
      {
        for ( i = 0; ; ++i )
        {
          v15 = *v5;
          if ( *v5 )
          {
            v16 = *(_DWORD *)v15;
          }
          else
          {
            v16 = 0;
            v15 = 0LL;
          }
          if ( i >= v16 )
            break;
          Ptr = (const unsigned __int16 *)g_pfn_DPA_GetPtr(v15, i);
          v3 = CAutoPlayParams::_SniffPath(this, Ptr);
        }
      }
      else
      {
        v3 = CAutoPlayParams::_SniffPath(this, *((const unsigned __int16 **)this + 3));
      }
    }
    if ( *v5 )
    {
      g_pfn_DPA_DestroyCallback(*v5, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
      *v5 = 0LL;
    }
    v8 = (struct _DPA *)*((_QWORD *)this + 12);
    if ( v8 )
    {
      g_pfn_DPA_DestroyCallback(v8, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
      *((_QWORD *)this + 12) = 0LL;
    }
  }
  IsAutoplayAllowed = CAutoPlayParams::_IsAutoplayAllowed(this, *((_DWORD *)this + 4), 0x40000000);
  v10 = (__int64 *)*((_QWORD *)this + 7);
  v11 = *v10;
  if ( IsAutoplayAllowed )
    (*(void (__fastcall **)(__int64 *, _QWORD))(v11 + 72))(v10, *((unsigned int *)this + 4));
  else
    (*(void (**)(void))(v11 + 80))();
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v12, &Shell32_AutoPlay_Sniff_Stop, v13);
  return v3;
}
