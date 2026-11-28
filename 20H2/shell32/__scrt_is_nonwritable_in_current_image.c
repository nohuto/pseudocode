/*
 * XREFs of __scrt_is_nonwritable_in_current_image @ 0x180111D58
 * Callers:
 *     ?dllmain_crt_process_attach@@YAHQEAUHINSTANCE__@@QEAX@Z @ 0x180111358 (-dllmain_crt_process_attach@@YAHQEAUHINSTANCE__@@QEAX@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall _scrt_is_nonwritable_in_current_image(__int64 a1)
{
  unsigned __int64 v1; // r8
  _DWORD *v2; // rdx
  _DWORD *v3; // r9
  unsigned __int64 v4; // rcx

  if ( _ImageBase.e_magic != 23117
    || *(_DWORD *)((char *)&_ImageBase.e_magic + _ImageBase.e_lfanew) != 17744
    || *(WORD *)((char *)&_ImageBase.e_lfarlc + _ImageBase.e_lfanew) != 523 )
  {
    return 0;
  }
  v1 = a1 - (_QWORD)&_ImageBase;
  v2 = (_DWORD *)((char *)&_ImageBase.e_lfarlc
                + _ImageBase.e_lfanew
                + *(unsigned __int16 *)((char *)&_ImageBase.e_ip + _ImageBase.e_lfanew));
  v3 = &v2[10 * *(unsigned __int16 *)((char *)&_ImageBase.e_crlc + _ImageBase.e_lfanew)];
  while ( v2 != v3 )
  {
    v4 = (unsigned int)v2[3];
    if ( v1 >= v4 && v1 < (unsigned int)(v4 + v2[2]) )
      return v2 && v2[9] >= 0;
    v2 += 10;
  }
  v2 = 0LL;
  return v2 && v2[9] >= 0;
}
