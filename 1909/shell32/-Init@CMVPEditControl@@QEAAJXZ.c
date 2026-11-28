/*
 * XREFs of ?Init@CMVPEditControl@@QEAAJXZ @ 0x1802FC550
 * Callers:
 *     CMVPControl_CreateInstance @ 0x180303AD0 (CMVPControl_CreateInstance.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18000A2AC (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CMVPEditControl::Init(CMVPEditControl *this, __int64 a2, unsigned __int16 a3)
{
  LPCWSTR *v3; // rdi
  __int64 result; // rax
  int v6; // eax
  HMODULE v7; // rcx
  unsigned __int16 v8; // r8
  void *v9; // [rsp+20h] [rbp-18h]
  void *v10; // [rsp+20h] [rbp-18h]

  v3 = (LPCWSTR *)((char *)this + 424);
  result = TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             31073LL,
             a3,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
             v9,
             (char *)this + 424);
  if ( (int)result >= 0 )
  {
    v6 = lstrlenW(*v3);
    v7 = g_hinst;
    *((_DWORD *)this + 108) = v6 + 16;
    return TResourceStringAllocCopyEx<unsigned short *>(
             v7,
             31072LL,
             v8,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
             v10,
             (char *)this + 440);
  }
  return result;
}
