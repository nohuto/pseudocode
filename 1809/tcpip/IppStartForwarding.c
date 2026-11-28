/*
 * XREFs of IppStartForwarding @ 0x1C0178874
 * Callers:
 *     IppUpdateInterface @ 0x1C00A47DC (IppUpdateInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0099F38 (IppTimerUpdateNextExpirationTick.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

char __fastcall IppStartForwarding(__int64 *a1)
{
  __int64 v2; // rcx
  char result; // al
  __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  unsigned int v6; // edx
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  _QWORD v9[9]; // [rsp+20h] [rbp-48h] BYREF
  char v10; // [rsp+70h] [rbp+8h] BYREF

  v2 = *a1;
  result = *((_BYTE *)a1 + 400);
  if ( (result & 0x10) == 0 )
  {
    *((_BYTE *)a1 + 400) = result | 0x10;
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 20));
    *(_DWORD *)(v2 + 140) = 1;
    v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v5 = v4 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4) >> 1);
    v6 = 1;
    v7 = v5 >> 8;
    if ( (_DWORD)v7 != -1 )
      v6 = v7 + 1;
    IppTimerUpdateNextExpirationTick(v7, v6);
    v10 = 1;
    memset(v9, 0, 0x38uLL);
    v9[2] = a1[13];
    v9[5] = &v10;
    v8 = a1[14];
    HIDWORD(v9[3]) = 20;
    LODWORD(v9[6]) = 1;
    return (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(v8 + 24) + 16LL))(v9);
  }
  return result;
}
