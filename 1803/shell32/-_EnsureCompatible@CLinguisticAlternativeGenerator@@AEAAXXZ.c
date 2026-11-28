/*
 * XREFs of ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ @ 0x18036735C
 * Callers:
 *     ?IsImeCompatible@CLinguisticAlternativeGenerator@@UEAAHXZ @ 0x180366520 (-IsImeCompatible@CLinguisticAlternativeGenerator@@UEAAHXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180064398 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     CEventSource_IImeCompatibleChangedSink_::s_CallSinksAdaptor__lambda_2635f6322623adb934d53ccf4e490600___ @ 0x1803657F8 (CEventSource_IImeCompatibleChangedSink_--s_CallSinksAdaptor__lambda_2635f6322623adb934d53ccf4e49.c)
 *     ?_EnsureTextServiceInfo@CLinguisticAlternativeGenerator@@AEAAJXZ @ 0x18036750C (-_EnsureTextServiceInfo@CLinguisticAlternativeGenerator@@AEAAJXZ.c)
 *     ?_IsUILessModeSupported@CLinguisticAlternativeGenerator@@AEAA_NAEBU_GUID@@@Z @ 0x180367C20 (-_IsUILessModeSupported@CLinguisticAlternativeGenerator@@AEAA_NAEBU_GUID@@@Z.c)
 */

void __fastcall CLinguisticAlternativeGenerator::_EnsureCompatible(CLinguisticAlternativeGenerator *this)
{
  int v1; // eax
  __int64 v3; // rbx
  int v4; // ebx
  int v5; // eax
  unsigned __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rsi
  CLinguisticAlternativeGenerator *i; // [rsp+30h] [rbp-18h] BYREF

  v1 = *((_DWORD *)this + 29);
  if ( !v1 )
  {
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\IMESearch",
           L"Disabled",
           (unsigned int *)&i) < 0 )
    {
      *((_DWORD *)this + 29) = 2;
      v1 = 2;
    }
    else
    {
      v1 = ((_DWORD)i != 1) + 1;
      *((_DWORD *)this + 29) = v1;
    }
  }
  if ( !*((_DWORD *)this + 28) )
  {
    if ( v1 == 1 || (int)CLinguisticAlternativeGenerator::_EnsureTextServiceInfo(this) < 0 )
      goto LABEL_13;
    i = 0LL;
    v3 = *((_QWORD *)this + 4);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&i);
    v4 = (*(__int64 (__fastcall **)(__int64, char *, CLinguisticAlternativeGenerator **))(*(_QWORD *)v3 + 88LL))(
           v3,
           (char *)this + 240,
           &i);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(CLinguisticAlternativeGenerator *, GUID *, GUID *, char *))(*(_QWORD *)i + 40LL))(
             i,
             &GUID_NULL,
             &GUID_87a2ad8f_f27b_4920_8501_67602280175d,
             (char *)this + 80);
      if ( v4 < 0 )
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 10);
      else
        *((_DWORD *)this + 28) = 2
                               - CLinguisticAlternativeGenerator::_IsUILessModeSupported(
                                   this,
                                   (const struct _GUID *)this + 15);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&i);
    if ( v4 < 0 )
LABEL_13:
      *((_DWORD *)this + 28) = 2;
    v5 = *((_DWORD *)this + 28);
    if ( *((_DWORD *)this + 30) != v5 )
    {
      v6 = 0LL;
      *((_DWORD *)this + 30) = v5;
      for ( i = this; v6 < *((_QWORD *)this + 25); ++v6 )
      {
        v7 = *((_QWORD *)this + 24);
        v8 = *(_QWORD *)(v7 + 8 * v6);
        if ( v8 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 8LL))(*(_QWORD *)(v7 + 8 * v6));
          CEventSource_IImeCompatibleChangedSink_::s_CallSinksAdaptor__lambda_2635f6322623adb934d53ccf4e490600___(
            v8,
            (__int64)&i);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
      }
    }
  }
}
