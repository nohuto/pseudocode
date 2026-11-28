/*
 * XREFs of ??1CDeviceSettingsProvider@@UEAA@XZ @ 0x180355E0C
 * Callers:
 *     ??_GCDeviceSettingsProvider@@UEAAPEAXI@Z @ 0x180355EC0 (--_GCDeviceSettingsProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180092798 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDeviceSettingsProvider::~CDeviceSettingsProvider(CDeviceSettingsProvider *this)
{
  __int64 v1; // rdx
  unsigned __int64 i; // rsi
  HSTRING v4; // rcx

  v1 = *((_QWORD *)this + 6);
  *(_QWORD *)this = &CDeviceSettingsProvider::`vftable';
  if ( v1 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 5) + 96LL))(
      *((_QWORD *)this + 5),
      v1,
      *((unsigned int *)this + 14));
  for ( i = 0LL; i < *((_QWORD *)this + 9); ++i )
    CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 8) + 8 * i));
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 64);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 64);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  v4 = (HSTRING)*((_QWORD *)this + 3);
  if ( v4 )
    WindowsDeleteString(v4);
  *((_DWORD *)this + 3) = -1073741823;
}
