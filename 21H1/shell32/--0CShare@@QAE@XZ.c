/*
 * XREFs of ??0CShare@@QAE@XZ @ 0x69C51DD4
 * Callers:
 *     ?_GetOrCreateShareFromID@CMtPtRemote@@CGPAVCShare@@PBG@Z @ 0x69C5277B (-_GetOrCreateShareFromID@CMtPtRemote@@CGPAVCShare@@PBG@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

CShare *__thiscall CShare::CShare(CShare *this)
{
  int v2; // eax
  size_t v4; // [esp-10h] [ebp-18h]
  size_t v5; // [esp-4h] [ebp-Ch]

  LODWORD(v5) = 66;
  *(_DWORD *)this = 0;
  memset((char *)this + 4, 0, v5);
  LODWORD(v4) = 60;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  memset((char *)this + 84, 0, v4);
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 39) = 0;
  *((_DWORD *)this + 40) = 0;
  *((_DWORD *)this + 41) = 0;
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 43) = 1;
  v2 = Global_WindowsStorage_Untyped_MountPoint();
  ++*(_DWORD *)(v2 + 908);
  return this;
}
