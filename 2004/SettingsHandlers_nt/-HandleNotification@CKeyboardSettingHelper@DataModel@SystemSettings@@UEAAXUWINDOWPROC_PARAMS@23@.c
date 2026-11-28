/*
 * XREFs of ?HandleNotification@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x18006CBE0
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_ @ 0x18006EC98 (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagFILTERKEYS_50_.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagSTICKYKEYS_58_ @ 0x18006ECE8 (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagSTICKYKEYS_58_.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_ @ 0x18006ED38 (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagTOGGLEKEYS_52_.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardSettingHelper::HandleNotification(__int64 a1, __int64 a2)
{
  int v3; // eax
  __int64 KeyState_tagSTICKYKEYS_58; // rax
  __int64 v5; // rdx
  __int128 v6; // xmm1
  unsigned __int64 v7; // rdx
  _BYTE pvParam[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_DWORD *)(a2 + 8) == 26 && !*(_BYTE *)(a1 + 217) )
  {
    v3 = *(_DWORD *)(a1 + 204);
    if ( v3 == 58 )
    {
      if ( *(_QWORD *)(a2 + 16) != 59LL )
        return;
      KeyState_tagSTICKYKEYS_58 = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagSTICKYKEYS_58_(a1);
      goto LABEL_6;
    }
    if ( v3 == 52 )
    {
      if ( *(_QWORD *)(a2 + 16) == 53LL )
      {
        KeyState_tagSTICKYKEYS_58 = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_(a1);
LABEL_6:
        LOBYTE(v5) = BYTE4(KeyState_tagSTICKYKEYS_58) & 1;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 16LL))(a1, v5);
      }
    }
    else if ( v3 == 50 && *(_QWORD *)(a2 + 16) == 51LL )
    {
      v6 = *(_OWORD *)SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_(pvParam);
      v7 = DWORD1(v6);
      LOBYTE(v7) = BYTE4(v6) & 1;
      (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)a1 + 16LL))(a1, v7);
    }
  }
}
