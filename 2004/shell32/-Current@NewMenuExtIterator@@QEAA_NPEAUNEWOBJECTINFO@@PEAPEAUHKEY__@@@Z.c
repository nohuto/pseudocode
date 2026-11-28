/*
 * XREFs of ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x1804C3660
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804C94A4 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     memcpy_0 @ 0x18012BF27 (memcpy_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Current@CCoSimpleArrayIterator@@QEAAPEAUNewMenuEntry@@XZ @ 0x1804C363C (-Current@CCoSimpleArrayIterator@@QEAAPEAUNewMenuEntry@@XZ.c)
 *     ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ @ 0x1804C3BFC (-GetCurrentSource@NewMenuExtIterator@@AEAA-AW4NewMenuExtSource@@XZ.c)
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z @ 0x1804C4128 (-GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z.c)
 *     ?IsDone@NewMenuExtIterator@@QEAA_NXZ @ 0x1804C4CDC (-IsDone@NewMenuExtIterator@@QEAA_NXZ.c)
 *     ?_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804C91E8 (-_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 */

char __fastcall NewMenuExtIterator::Current(char ***this, struct NEWOBJECTINFO *a2, HKEY *a3)
{
  char v6; // bl
  char CurrentSource; // al
  struct NewMenuEntry *v8; // rax
  int ShellNewInfoFromStateRepository; // eax
  int v10; // eax
  _BYTE Src[3536]; // [rsp+20h] [rbp-DD8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+DF8h] [rbp+0h]
  bool v14; // [rsp+E08h] [rbp+10h] BYREF

  memset_0(Src, 0, 0xDC8uLL);
  memcpy_0(a2, Src, 0xDC8uLL);
  v6 = 0;
  *a3 = 0LL;
  v14 = 0;
  if ( !NewMenuExtIterator::IsDone((NewMenuExtIterator *)this) )
  {
    CurrentSource = NewMenuExtIterator::GetCurrentSource(this);
    if ( (CurrentSource & 2) != 0 )
    {
      v8 = CCoSimpleArrayIterator::Current((CCoSimpleArrayIterator *)*this);
      ShellNewInfoFromStateRepository = GetShellNewInfoFromStateRepository(v8, a2, &v14);
      if ( ShellNewInfoFromStateRepository < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2214LL,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)ShellNewInfoFromStateRepository);
      return v14;
    }
    else if ( (CurrentSource & 1) != 0
           && !StrChrW((PCWSTR)*this[1], 0x5Cu)
           && (unsigned int)_HasShellNew((LPCWSTR)*this[1], a3, a2) )
    {
      v10 = StringCchCopyW((char *)a2 + 3016, 255LL, *this[1]);
      if ( v10 >= 0 )
        return 1;
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2221LL,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v10);
    }
  }
  return v6;
}
