/*
 * XREFs of ?IsRecognized@SC_PART_ENTRY@@QEAAEXZ @ 0x1C0010000
 * Callers:
 *     ?IsService@SC_PART_ENTRY@@QEAAEXZ @ 0x1C001013C (-IsService@SC_PART_ENTRY@@QEAAEXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall SC_PART_ENTRY::IsRecognized(SC_PART_ENTRY *this)
{
  unsigned __int64 v1; // r8
  char v2; // dl
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  bool v11; // zf
  __int64 v12; // rcx

  v1 = *(unsigned int *)this;
  v2 = 0;
  if ( (_DWORD)v1 )
  {
    if ( (_DWORD)v1 != 1 )
      return v2;
    v3 = *((_QWORD *)this + 4) - *(_QWORD *)&PARTITION_BSP_GUID.Data1;
    if ( !v3 )
      v3 = *((_QWORD *)this + 5) - *(_QWORD *)PARTITION_BSP_GUID.Data4;
    if ( !v3 )
      return 1;
    v4 = *((_QWORD *)this + 4) - *(_QWORD *)&PARTITION_DPP_GUID.Data1;
    if ( !v4 )
      v4 = *((_QWORD *)this + 5) - *(_QWORD *)PARTITION_DPP_GUID.Data4;
    if ( !v4 )
      return 1;
    v5 = *((_QWORD *)this + 4) - *(_QWORD *)&PARTITION_BASIC_DATA_GUID.Data1;
    if ( !v5 )
      v5 = *((_QWORD *)this + 5) - *(_QWORD *)PARTITION_BASIC_DATA_GUID.Data4;
    if ( !v5 )
      return 1;
    v6 = *((_QWORD *)this + 4) - *(_QWORD *)&PARTITION_MAIN_OS_GUID.Data1;
    if ( !v6 )
      v6 = *((_QWORD *)this + 5) - *(_QWORD *)PARTITION_MAIN_OS_GUID.Data4;
    if ( !v6 )
      return 1;
    v7 = *((_QWORD *)this + 4) - *(_QWORD *)&PARTITION_MSFT_RECOVERY_GUID.Data1;
    if ( !v7 )
      v7 = *((_QWORD *)this + 5) - *(_QWORD *)PARTITION_MSFT_RECOVERY_GUID.Data4;
    if ( !v7 )
      return 1;
    v8 = *((_QWORD *)this + 4) - *(_QWORD *)&PARTITION_OS_DATA_GUID.Data1;
    if ( !v8 )
      v8 = *((_QWORD *)this + 5) - *(_QWORD *)PARTITION_OS_DATA_GUID.Data4;
    if ( !v8 )
      return 1;
    v9 = *((_QWORD *)this + 4) - *(_QWORD *)&PARTITION_PRE_INSTALLED_GUID.Data1;
    if ( !v9 )
      v9 = *((_QWORD *)this + 5) - *(_QWORD *)PARTITION_PRE_INSTALLED_GUID.Data4;
    if ( !v9 )
      return 1;
    v10 = *((_QWORD *)this + 4) - *(_QWORD *)&PARTITION_WINDOWS_SYSTEM_GUID.Data1;
    if ( !v10 )
      v10 = *((_QWORD *)this + 5) - *(_QWORD *)PARTITION_WINDOWS_SYSTEM_GUID.Data4;
    v11 = v10 == 0;
  }
  else
  {
    LODWORD(v1) = *((unsigned __int8 *)this + 32);
    if ( (unsigned __int8)v1 <= 0x2Du )
    {
      v12 = 0x3F80000058D2LL;
      if ( _bittest64(&v12, v1) )
        return 1;
    }
    v11 = (_BYTE)v1 == 0xEF;
  }
  if ( v11 )
    return 1;
  return v2;
}
