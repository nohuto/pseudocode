/*
 * XREFs of ?Next@CMergedFldrEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180328790
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z @ 0x18032BA80 (-_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CMergedFldrEnum::Next(
        CMergedFldrEnum *this,
        signed int a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  int *v5; // rbp
  int v6; // r12d
  struct _ITEMID_CHILD **v8; // r14
  signed int v11; // edi
  int v12; // eax
  int Pidl; // ecx
  struct _ITEMID_CHILD *v15; // [rsp+20h] [rbp-48h] BYREF

  v4 = 0;
  v5 = (int *)((char *)this + 28);
  v6 = *((_DWORD *)this + 7);
  v8 = a3;
  v11 = 0;
  if ( !a2 || !a3 || !a4 && (unsigned int)a2 > 1 )
    return 2147942487LL;
  *a3 = 0LL;
  v12 = *((_DWORD *)this + 7);
  do
  {
    if ( v12 - v6 >= a2 )
      break;
    Pidl = CMergedFolder::_GetPidl(*((CMergedFolder **)this + 2), v5, *((_DWORD *)this + 6), &v15);
    if ( !Pidl && v11 < a2 )
    {
      ++v11;
      *v8++ = v15;
    }
    v12 = ++*v5;
  }
  while ( !Pidl );
  if ( a4 )
    *a4 = v11;
  LOBYTE(v4) = a2 != v11;
  return v4;
}
