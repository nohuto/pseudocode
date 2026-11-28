/*
 * XREFs of ?Next@CNetFolderEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1803841E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Next@CNetFolderEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x180386DAC (-_Next@CNetFolderEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CNetFolderEnum::Next(CNetFolderEnum *this, __int64 a2, struct _ITEMID_CHILD **a3, unsigned int *a4)
{
  __int64 result; // rax
  unsigned int v6; // ecx

  result = CNetFolderEnum::_Next((CNetFolderEnum *)((char *)this - 16), a3);
  v6 = 0;
  if ( a4 )
  {
    LOBYTE(v6) = (_DWORD)result == 0;
    *a4 = v6;
  }
  return result;
}
