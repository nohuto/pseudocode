/*
 * XREFs of ?FreeQuickLinkPrivInfo@@YAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180388668
 * Callers:
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x180387A2C (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803AEA3C (-_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?FreeStringArray@@YAXKPEAPEAG@Z @ 0x180388840 (-FreeStringArray@@YAXKPEAPEAG@Z.c)
 */

void __fastcall FreeQuickLinkPrivInfo(struct QUICK_LINK_INFO_PRIV *a1)
{
  unsigned __int16 **v2; // rdx
  unsigned int v3; // ecx

  CoTaskMemFree(*(LPVOID *)a1);
  CoTaskMemFree(*((LPVOID *)a1 + 1));
  CoTaskMemFree(*((LPVOID *)a1 + 2));
  CoTaskMemFree(*((LPVOID *)a1 + 3));
  CoTaskMemFree(*((LPVOID *)a1 + 4));
  CoTaskMemFree(*((LPVOID *)a1 + 5));
  CoTaskMemFree(*((LPVOID *)a1 + 6));
  FreeStringArray(*((_DWORD *)a1 + 14), *((unsigned __int16 ***)a1 + 8));
  v2 = (unsigned __int16 **)*((_QWORD *)a1 + 9);
  v3 = *((_DWORD *)a1 + 15);
  *((_DWORD *)a1 + 14) = 0;
  *((_QWORD *)a1 + 8) = 0LL;
  FreeStringArray(v3, v2);
  memset_0(a1, 0, 0x58uLL);
}
