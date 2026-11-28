/*
 * XREFs of ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18009EAD0
 * Callers:
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1800948DC (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800953F0 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x180095938 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180097544 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x1800984E4 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18009A870 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18009B4F0 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18009CB90 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x18009E840 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z @ 0x1800A137C (-_MatchNode@CIDLTree@@IEAAPEAVCIDLNode@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAW4IDLDATAF@@@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A1934 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A3DC0 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801182E0 (_alloca_probe.c)
 *     memcmp_0 @ 0x180118373 (memcmp_0.c)
 *     memcpy_0 @ 0x18011837F (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall CIDLNode::_GetKid(__int64 a1, _WORD *a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  void *v5; // rsp
  void *v6; // rsp
  int v7; // r9d
  _QWORD *v8; // r14
  unsigned __int16 *v9; // r15
  BOOL v10; // eax
  unsigned int v11; // edi
  unsigned int *v12; // rbx
  int v13; // eax
  __int64 v14; // rdi
  __int64 v15; // rbx
  unsigned __int16 *v16; // rdx
  int v17; // r11d
  size_t v18; // r8
  unsigned __int16 v19; // cx
  unsigned __int16 *v20; // rdx
  int v21; // r10d
  unsigned __int16 v22; // cx
  int v23; // eax
  _QWORD Buf2[2]; // [rsp+30h] [rbp+0h] BYREF
  void *Src; // [rsp+40h] [rbp+10h] BYREF

  Buf2[1] = a1;
  Src = a2;
  if ( *a2 >= 2u )
  {
    v3 = (unsigned __int16)*a2 + 17LL;
    if ( v3 < (unsigned __int64)(unsigned __int16)*a2 + 2 )
      v3 = 0xFFFFFFFFFFFFFF0LL;
    v4 = v3 & 0xFFFFFFFFFFFFFFF0uLL;
    v5 = alloca(v4);
    v6 = alloca(v4);
    Buf2[0] = Buf2;
    if ( Buf2 )
    {
      memcpy_0(Buf2, a2, (unsigned __int16)*a2);
      v7 = 0;
      *(_WORD *)((char *)Buf2 + LOWORD(Buf2[0])) = 0;
      v8 = 0LL;
      while ( 1 )
      {
LABEL_6:
        if ( v8 )
        {
          v8 = (_QWORD *)*v8;
        }
        else if ( a1 != -32 )
        {
          v8 = *(_QWORD **)(a1 + 32);
        }
        if ( !v8 )
          break;
        v9 = (unsigned __int16 *)v8[2];
        v10 = 1;
        v11 = 0;
        v12 = (unsigned int *)&unk_180585620;
        while ( v10 )
        {
          if ( (v12[4] & 0xFFFFFFF6) != 0 )
          {
            v13 = (*((__int64 (__fastcall **)(unsigned __int16 *, _QWORD *, _QWORD))v12 + 1))(v9, Buf2, *v12);
            v7 = 0;
            v10 = v13 == 0;
          }
          ++v11;
          v12 += 6;
          if ( v11 >= 9 )
          {
            if ( !v10 )
              goto LABEL_6;
            v14 = 0x10000000LL;
            v15 = *(_QWORD *)(a1 + 16);
            if ( v9 == (unsigned __int16 *)Buf2 )
            {
              LOWORD(v23) = 0;
            }
            else
            {
              v16 = v9;
              v17 = 0;
              v18 = 0LL;
              if ( v9 )
              {
                v18 = 2LL;
                do
                {
                  v19 = *v16;
                  if ( !*v16 )
                    break;
                  v18 = v19 + (unsigned int)v18;
                  ++v17;
                  v16 = (unsigned __int16 *)((char *)v16 + v19);
                }
                while ( v16 );
              }
              v20 = (unsigned __int16 *)Buf2;
              v21 = 2;
              do
              {
                v22 = *v20;
                if ( !*v20 )
                  break;
                v21 += v22;
                ++v7;
                v20 = (unsigned __int16 *)((char *)v20 + v22);
              }
              while ( v20 );
              if ( (_DWORD)v18 == v21 && v17 == v7 && !memcmp_0(v9, Buf2, v18) )
              {
                v7 = 0;
                LOWORD(v23) = 0;
              }
              else
              {
                if ( (**(int (__fastcall ***)(__int64, GUID *, void **))v15)(
                       v15,
                       &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                       &Src) < 0 )
                  v14 = 0LL;
                else
                  (*(void (__fastcall **)(void *))(*(_QWORD *)Src + 16LL))(Src);
                v23 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 *, _QWORD *))(*(_QWORD *)v15 + 56LL))(
                        v15,
                        v14,
                        v9,
                        Buf2);
                v7 = 0;
                if ( v23 < 0 )
                  goto LABEL_6;
              }
            }
            if ( (_WORD)v23 )
              goto LABEL_6;
            return v8;
          }
        }
      }
    }
  }
  return 0LL;
}
