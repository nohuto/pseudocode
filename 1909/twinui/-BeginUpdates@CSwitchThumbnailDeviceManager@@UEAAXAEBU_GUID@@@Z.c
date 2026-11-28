/*
 * XREFs of ?BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z @ 0x18009D000
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::BeginUpdates(
        CSwitchThumbnailDeviceManager *this,
        const struct _GUID *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx
  _QWORD v7[3]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-18h]

  v3 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v3 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v3 )
    *(struct _GUID *)((char *)this + 152) = *a2;
  if ( ++*((_DWORD *)this + 35) == 1 )
  {
    v4 = *((_QWORD *)this + 2);
    if ( v4 )
    {
      if ( *((_QWORD *)this + 6) )
      {
        memset(v7, 0, sizeof(v7));
        v8 = 0LL;
        v9 = 0LL;
        (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v4 + 40LL))(v4, v7);
        v5 = *((_QWORD *)this + 6);
        *((double *)this + 18) = (double)(int)v9 / (double)(int)v8;
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v5 + 72LL))(v5, v6, 0LL);
      }
    }
  }
}
