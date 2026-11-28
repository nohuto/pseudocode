/*
 * XREFs of ??0CFolderTypeDescription@@AEAA@AEBU_GUID@@@Z @ 0x18005BEC0
 * Callers:
 *     ?s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005BDF8 (-s_CreateInstance@CFolderTypeDescription@@SAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

CFolderTypeDescription *__fastcall CFolderTypeDescription::CFolderTypeDescription(
        CFolderTypeDescription *this,
        const struct _GUID *a2)
{
  CFolderTypeDescription *result; // rax

  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CFolderTypeDescription::`vftable'{for `IFolderTypeDescription'};
  *((_QWORD *)this + 1) = &CFolderTypeDescription::`vftable'{for `IObjectWithCachedState'};
  *((_QWORD *)this + 3) = 0LL;
  *((struct _GUID *)this + 2) = *a2;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 16) = 0;
  *((_QWORD *)this + 9) = 0LL;
  memset_0((char *)this + 80, 0, 0x218uLL);
  *((_DWORD *)this + 154) = 0;
  memset_0((char *)this + 620, 0, 0x208uLL);
  *((_DWORD *)this + 285) = 0;
  *((_QWORD *)this + 143) = 0LL;
  *((_QWORD *)this + 144) = 0LL;
  *((_QWORD *)this + 145) = 0LL;
  *((_QWORD *)this + 146) = 0LL;
  *((_DWORD *)this + 294) = 0;
  *((_QWORD *)this + 148) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  result = this;
  *((_BYTE *)this + 1192) = 0;
  return result;
}
