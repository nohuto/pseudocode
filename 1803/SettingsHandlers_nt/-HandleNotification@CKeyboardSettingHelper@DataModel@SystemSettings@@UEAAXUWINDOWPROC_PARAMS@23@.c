/*
 * XREFs of ?HandleNotification@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x18002BAA0
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_ @ 0x18002B138 (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagFILTERKEYS_50_.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagSTICKYKEYS_58_ @ 0x18002B17C (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagSTICKYKEYS_58_.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_ @ 0x18002B1C0 (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagTOGGLEKEYS_52_.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardSettingHelper::HandleNotification(__int64 *a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // rbx
  __int64 KeyState_tagSTICKYKEYS_58; // rax
  __int64 v6; // rdx
  __int128 v7; // xmm0
  unsigned __int64 v8; // rdx
  _DWORD pvParam[10]; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_DWORD *)(a2 + 8) == 26 && !*((_BYTE *)a1 + 217) )
  {
    v3 = *((_DWORD *)a1 + 51);
    if ( v3 == 58 )
    {
      if ( *(_QWORD *)(a2 + 16) != 59LL )
        return;
      v4 = *a1;
      KeyState_tagSTICKYKEYS_58 = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagSTICKYKEYS_58_();
      goto LABEL_6;
    }
    if ( v3 == 52 )
    {
      if ( *(_QWORD *)(a2 + 16) == 53LL )
      {
        v4 = *a1;
        KeyState_tagSTICKYKEYS_58 = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_();
LABEL_6:
        LOBYTE(v6) = BYTE4(KeyState_tagSTICKYKEYS_58) & 1;
        (*(void (__fastcall **)(__int64 *, __int64))(v4 + 16))(a1, v6);
      }
    }
    else if ( v3 == 50 && *(_QWORD *)(a2 + 16) == 51LL )
    {
      v7 = *(_OWORD *)SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagFILTERKEYS_50_(pvParam);
      v8 = DWORD1(v7);
      LOBYTE(v8) = BYTE4(v7) & 1;
      (*(void (__fastcall **)(__int64 *, unsigned __int64))(*a1 + 16))(a1, v8);
    }
  }
}
