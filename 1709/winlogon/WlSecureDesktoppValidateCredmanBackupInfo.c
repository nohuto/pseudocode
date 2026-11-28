/*
 * XREFs of WlSecureDesktoppValidateCredmanBackupInfo @ 0x14006D9A4
 * Callers:
 *     WlSecureDesktoppValidateRequestInfo @ 0x14006E1E4 (WlSecureDesktoppValidateRequestInfo.c)
 * Callees:
 *     memcpy_0 @ 0x140034CD6 (memcpy_0.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 *     CredpValidateString @ 0x14006CF58 (CredpValidateString.c)
 */

NTSTATUS __fastcall WlSecureDesktoppValidateCredmanBackupInfo(__int64 *a1, _QWORD *a2, unsigned int *a3)
{
  NTSTATUS result; // eax
  size_t v7; // rdi
  unsigned int v8; // esi
  size_t v9; // rbp
  HANDLE ProcessHeap; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  void *v13; // rcx
  size_t Size; // [rsp+50h] [rbp+8h] BYREF
  HANDLE TokenHandle; // [rsp+68h] [rbp+20h] BYREF

  TokenHandle = 0LL;
  LODWORD(Size) = 0;
  if ( !CredpValidateString(*a1, 0x104u, 0, &Size) )
    return -1073741811;
  result = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, &TokenHandle);
  if ( result >= 0 )
  {
    v7 = (unsigned int)Size;
    v8 = Size + 320;
    v9 = (unsigned int)(Size + 320);
    ProcessHeap = GetProcessHeap();
    v11 = HeapAlloc(ProcessHeap, 0, v8);
    v12 = v11;
    if ( v11 )
    {
      memset_0(v11, 0, v9);
      v13 = v12 + 40;
      v12[1] = TokenHandle;
      if ( (_DWORD)v7 )
      {
        *v12 = v13;
        memcpy_0(v13, (const void *)*a1, v7);
      }
      else
      {
        *v12 = 0LL;
      }
      *a2 = v12;
      result = 0;
      *a3 = v8;
    }
    else
    {
      return -1073741801;
    }
  }
  return result;
}
