/*
 * XREFs of ??1DesktopData@@QAE@XZ @ 0x69C0112F
 * Callers:
 *     ??_GDesktopData@@QAEPAXI@Z @ 0x69C01407 (--_GDesktopData@@QAEPAXI@Z.c)
 * Callees:
 *     ?Clear@?$SimpleList@VWorkspaceData@@@@QAEXXZ @ 0x699532CF (-Clear@-$SimpleList@VWorkspaceData@@@@QAEXXZ.c)
 *     ??_EIconGridItem@@QAEPAXI@Z @ 0x69960E11 (--_EIconGridItem@@QAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall DesktopData::~DesktopData(DesktopData *this)
{
  void *v2; // eax
  HANDLE ProcessHeap; // eax
  IconGridItem *v4; // ecx
  void *v5; // [esp-4h] [ebp-28h]
  void (__stdcall *v6)(LPVOID); // [esp+Ch] [ebp-18h] BYREF
  _DWORD v7[5]; // [esp+10h] [ebp-14h] BYREF

  *(_DWORD *)this = &DesktopData::`vftable';
  v2 = (void *)*((_DWORD *)this + 9);
  *((_DWORD *)this + 9) = 0;
  if ( v2 )
  {
    v5 = v2;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v5);
  }
  v4 = (IconGridItem *)*((_DWORD *)this + 8);
  *((_DWORD *)this + 8) = 0;
  if ( v4 )
    IconGridItem::`vector deleting destructor'(v4, (unsigned int)v4);
  SimpleList<WorkspaceData>::Clear((_DWORD *)this + 5);
  v7[4] = -1;
  if ( *((_DWORD *)this + 4) )
  {
    v7[0] = *((_DWORD *)this + 4);
    v6 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, v7);
  }
  if ( *((_DWORD *)this + 3) )
  {
    v6 = (void (__stdcall *)(LPVOID))*((_DWORD *)this + 3);
    v7[0] = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(v7, &v6);
  }
}
