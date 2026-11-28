/*
 * XREFs of ?IsRecognized@SC_PART_ENTRY@@QEAAEXZ @ 0x1C0010C78
 * Callers:
 *     PmGetDriveLayoutEx @ 0x1C00013EC (PmGetDriveLayoutEx.c)
 * Callees:
 *     <none>
 */

char __fastcall SC_PART_ENTRY::IsRecognized(SC_PART_ENTRY *this)
{
  char v1; // dl
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  bool v10; // zf
  unsigned __int64 v11; // r8
  __int64 v12; // rcx

  v1 = 0;
  if ( *(_DWORD *)this )
  {
    if ( *(_DWORD *)this != 1 )
      return v1;
    v2 = *((_QWORD *)this + 4) - *(_QWORD *)&PARTITION_BSP_GUID.Data1;
    if ( !v2 )
      v2 = *((_QWORD *)this + 5) - *(_QWORD *)PARTITION_BSP_GUID.Data4;
    if ( !v2 )
      return 1;
    v3 = *((_QWORD *)this + 4) - *(_QWORD *)&PARTITION_DPP_GUID.Data1;
    if ( !v3 )
      v3 = *((_QWORD *)this + 5) - *(_QWORD *)PARTITION_DPP_GUID.Data4;
    if ( !v3 )
      return 1;
    v4 = *((_QWORD *)this + 4) - *(_QWORD *)&PARTITION_BASIC_DATA_GUID.Data1;
    if ( !v4 )
      v4 = *((_QWORD *)this + 5) - *(_QWORD *)PARTITION_BASIC_DATA_GUID.Data4;
    if ( !v4 )
      return 1;
    v5 = *((_QWORD *)this + 4) - *(_QWORD *)&PARTITION_MAIN_OS_GUID.Data1;
    if ( !v5 )
      v5 = *((_QWORD *)this + 5) - *(_QWORD *)PARTITION_MAIN_OS_GUID.Data4;
    if ( !v5 )
      return 1;
    v6 = *((_QWORD *)this + 4) - *(_QWORD *)&PARTITION_MSFT_RECOVERY_GUID.Data1;
    if ( !v6 )
      v6 = *((_QWORD *)this + 5) - *(_QWORD *)PARTITION_MSFT_RECOVERY_GUID.Data4;
    if ( !v6 )
      return 1;
    v7 = *((_QWORD *)this + 4) - *(_QWORD *)&PARTITION_OS_DATA_GUID.Data1;
    if ( !v7 )
      v7 = *((_QWORD *)this + 5) - *(_QWORD *)PARTITION_OS_DATA_GUID.Data4;
    if ( !v7 )
      return 1;
    v8 = *((_QWORD *)this + 4) - *(_QWORD *)&PARTITION_PRE_INSTALLED_GUID.Data1;
    if ( !v8 )
      v8 = *((_QWORD *)this + 5) - *(_QWORD *)PARTITION_PRE_INSTALLED_GUID.Data4;
    if ( !v8 )
      return 1;
    v9 = *((_QWORD *)this + 4) - *(_QWORD *)&PARTITION_WINDOWS_SYSTEM_GUID.Data1;
    if ( !v9 )
      v9 = *((_QWORD *)this + 5) - *(_QWORD *)PARTITION_WINDOWS_SYSTEM_GUID.Data4;
    v10 = v9 == 0;
  }
  else
  {
    v11 = *((unsigned __int8 *)this + 32);
    if ( (unsigned __int8)v11 <= 0x2Du )
    {
      v12 = 0x3F80000058D2LL;
      if ( _bittest64(&v12, v11) )
        return 1;
    }
    v10 = (_BYTE)v11 == 0xEF;
  }
  if ( v10 )
    return 1;
  return v1;
}
