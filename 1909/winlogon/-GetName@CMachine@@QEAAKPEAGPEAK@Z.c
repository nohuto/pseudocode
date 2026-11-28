/*
 * XREFs of ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x140030C50
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001F30 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x140021520 (WinMain.c)
 *     ?GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z @ 0x14007119C (-GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z.c)
 * Callees:
 *     ?FetchMachineName@CMachine@@AEAAKXZ @ 0x140030CCC (-FetchMachineName@CMachine@@AEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140047BA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CMachine::GetName(CMachine *this, unsigned __int16 *a2, unsigned int *a3)
{
  unsigned int MachineName; // ebx
  void *v7; // r8
  const unsigned __int16 *v9; // r8
  __int64 v10; // rdi
  unsigned int v11; // edi

  MachineName = 0;
  if ( !a2 )
  {
    v7 = (void *)*((_QWORD *)this + 8);
    if ( v7 )
    {
      HeapFree(*((HANDLE *)this + 1), 0, v7);
      *((_QWORD *)this + 8) = 0LL;
    }
  }
  if ( *((_QWORD *)this + 8) || (MachineName = CMachine::FetchMachineName(this)) == 0 )
  {
    if ( a3 )
    {
      v9 = (const unsigned __int16 *)*((_QWORD *)this + 8);
      v10 = -1LL;
      do
        ++v10;
      while ( v9[v10] );
      v11 = v10 + 1;
      if ( *a3 >= v11 )
      {
        MachineName = StringCchCopyW(a2, v11, v9);
        if ( (MachineName & 0x1FFF0000) == 0x70000 )
          MachineName = (unsigned __int16)MachineName;
      }
      else
      {
        MachineName = 122;
      }
      *a3 = v11;
    }
  }
  return MachineName;
}
