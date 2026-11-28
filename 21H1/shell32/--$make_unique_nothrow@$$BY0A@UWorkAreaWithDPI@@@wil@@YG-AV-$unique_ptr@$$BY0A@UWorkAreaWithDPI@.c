/*
 * XREFs of ??$make_unique_nothrow@$$BY0A@UWorkAreaWithDPI@@@wil@@YG?AV?$unique_ptr@$$BY0A@UWorkAreaWithDPI@@U?$default_delete@$$BY0A@UWorkAreaWithDPI@@@wistd@@@wistd@@I@Z @ 0x69953BF7
 * Callers:
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QAEJPBUWorkAreaWithDPI@@IPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PA_N@Z @ 0x6995397F (-UpdateWorkAreaGrid@IconLayoutEngine@@QAEJPBUWorkAreaWithDPI@@IPAVWorkAreaChangeActivity@Desktop.c)
 * Callees:
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

_DWORD *__fastcall wil::make_unique_nothrow<WorkAreaWithDPI [0]>(_DWORD *a1, unsigned int a2)
{
  unsigned int v3; // ebx
  void *v4; // eax
  void *v5; // esi
  size_t v7; // [esp-4h] [ebp-10h]

  v3 = (24 * (unsigned __int64)a2) >> 32 != 0 ? -1 : 24 * a2;
  v4 = operator new[](v3, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    LODWORD(v7) = v3;
    memset(v4, 0, v7);
  }
  else
  {
    v5 = 0;
  }
  *a1 = v5;
  return a1;
}
