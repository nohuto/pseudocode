/*
 * XREFs of NtfsRestartChangeValue @ 0x1C010655C
 * Callers:
 *     NtfsSetVolumeInformationFlags @ 0x1C002D7F4 (NtfsSetVolumeInformationFlags.c)
 *     NtfsEncryptStream @ 0x1C00455C0 (NtfsEncryptStream.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C004EDB0 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsChangeAttributeCompression @ 0x1C01056F8 (NtfsChangeAttributeCompression.c)
 *     NtOfsPutData @ 0x1C0110924 (NtOfsPutData.c)
 *     NtfsModifyAttributeFlags @ 0x1C01B7684 (NtfsModifyAttributeFlags.c)
 *     NtfsSetEncryption @ 0x1C01EEA98 (NtfsSetEncryption.c)
 *     DoAction @ 0x1C0204D20 (DoAction.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C020DB40 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C02171E8 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C0217358 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C0217488 (NtfsRepairStandardInformationSecurityId.c)
 * Callees:
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_DLiD @ 0x1C003EC5C (WPP_SF_DLiD.c)
 */

unsigned __int64 __fastcall NtfsRestartChangeValue(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        const void *a4,
        unsigned int Size,
        char a6)
{
  char v6; // r12
  __int64 v8; // rbx
  __int64 v9; // r14
  void *v12; // rcx
  unsigned __int64 result; // rax
  unsigned int v14; // ebp
  void *v15; // rcx

  v6 = 0;
  v8 = a1 + a2;
  v9 = a3;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_DLiD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x14u,
      *(_QWORD *)(a1 + 32) & 0xFFFFFFFFFFFFLL,
      *(unsigned __int16 *)(a1 + 42),
      *(_DWORD *)(a1 + 44),
      *(_QWORD *)(a1 + 32) & 0xFFFFFFFFFFFFLL,
      *(_DWORD *)v8);
  }
  if ( !a6 )
    goto LABEL_4;
  v14 = (v9 + Size + 7) & 0xFFFFFFF8;
  if ( v14 < *(_DWORD *)(v8 + 4) )
  {
    v6 = 1;
    if ( Size )
    {
      v15 = (void *)(v8 + v9);
      if ( a4 )
        memmove(v15, a4, Size);
      else
        memset(v15, 0, Size);
    }
  }
  memmove(
    (void *)(v8 + v14),
    (const void *)(v8 + *(unsigned int *)(v8 + 4)),
    *(_DWORD *)(a1 + 24) - *(_DWORD *)(v8 + 4) - a2);
  *(_DWORD *)(a1 + 24) += v14 - *(_DWORD *)(v8 + 4);
  LOWORD(result) = v9 + Size - *(_WORD *)(v8 + 20);
  *(_DWORD *)(v8 + 4) = v14;
  result = (unsigned __int16)result;
  *(_DWORD *)(v8 + 16) = (unsigned __int16)result;
  if ( !v6 )
  {
LABEL_4:
    v12 = (void *)(v8 + v9);
    if ( a4 )
      return (unsigned __int64)memmove(v12, a4, Size);
    else
      return (unsigned __int64)memset(v12, 0, Size);
  }
  return result;
}
