/*
 * XREFs of ?GetName@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802067A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1802058D4 (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::GetName(
        SystemSettings::StorageSenseHandlers::CPackageInfo *this,
        HSTRING *a2)
{
  int PackageFullName; // ebx
  SystemSettings::StorageSenseHandlers::CAppInfo *v5; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v7; // rax
  SystemSettings::StorageSenseHandlers::CAppInfo *v8; // rcx
  _QWORD v10[2]; // [rsp+20h] [rbp-30h] BYREF
  PCNZWCH sourceString; // [rsp+30h] [rbp-20h] BYREF
  UINT32 length[2]; // [rsp+38h] [rbp-18h]
  __int64 v13; // [rsp+40h] [rbp-10h]
  int v14; // [rsp+80h] [rbp+30h] BYREF
  SystemSettings::StorageSenseHandlers::CAppInfo *v15; // [rsp+90h] [rbp+40h] BYREF
  HSTRING string; // [rsp+98h] [rbp+48h] BYREF

  v10[1] = -2LL;
  v15 = 0LL;
  PackageFullName = (*(__int64 (__fastcall **)(_QWORD, _QWORD, SystemSettings::StorageSenseHandlers::CAppInfo **))(**((_QWORD **)this + 4) + 48LL))(
                      *((_QWORD *)this + 4),
                      0LL,
                      &v15);
  if ( PackageFullName >= 0 )
  {
    v14 = 0;
    if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 4) + 56LL))(*((_QWORD *)this + 4), &v14) >= 0
      && v14 == 1 )
    {
      PackageFullName = (*(__int64 (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppInfo *, HSTRING *))(*(_QWORD *)v15 + 48LL))(
                          v15,
                          a2);
    }
    else
    {
      v5 = v15;
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      PackageFullName = SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName(v5, &string);
      if ( PackageFullName >= 0 )
      {
        v10[0] = 0LL;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        PackageFullName = AppXGetPackageSid(StringRawBuffer, v10);
        if ( PackageFullName >= 0 )
        {
          sourceString = 0LL;
          *(_QWORD *)length = -1LL;
          v13 = -1LL;
          PackageFullName = LookupAppContainerDisplayName(v10[0], &sourceString);
          if ( PackageFullName >= 0 )
          {
            LODWORD(v7) = length[0];
            if ( *(_QWORD *)length == -1LL )
            {
              if ( sourceString )
              {
                v7 = -1LL;
                do
                  ++v7;
                while ( sourceString[v7] );
              }
              else
              {
                v7 = 0LL;
              }
              *(_QWORD *)length = v7;
            }
            PackageFullName = WindowsCreateString(sourceString, v7, a2);
          }
          AppXFreeMemory(v10[0]);
          if ( sourceString )
            CoTaskMemFree((LPVOID)sourceString);
        }
      }
      WindowsDeleteString(string);
    }
  }
  v8 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppInfo *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)PackageFullName;
}
