/*
 * XREFs of ?Setup@URL@@QEAAXPEBGK@Z @ 0x180035F6C
 * Callers:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180035D74 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800C75DC (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall URL::Setup(URL *this, const unsigned __int16 *a2)
{
  while ( *a2 && *a2 <= 0x20u )
    ++a2;
  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = a2;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 0;
  *(_QWORD *)((char *)this + 28) = 1LL;
}
