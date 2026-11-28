/*
 * XREFs of ?GetCategory@CMergedCategorizer@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803271C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x18032BBBC (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 */

__int64 __fastcall CMergedCategorizer::GetCategory(
        CMergedFolder **this,
        unsigned int a2,
        const struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  __int64 result; // rax
  __int64 v8; // rbp
  unsigned int i; // edi
  unsigned int v10; // [rsp+40h] [rbp-28h] BYREF
  struct CMergedFldrNamespace *v11; // [rsp+48h] [rbp-20h] BYREF
  char v12; // [rsp+70h] [rbp+8h] BYREF

  result = 2147942405LL;
  if ( this[3] )
  {
    if ( a2 )
    {
      v8 = a2;
      do
      {
        *a4 = -1;
        for ( i = 0;
              (int)CMergedFolder::_GetSubPidl(this[3], *a3, i, &v10, (struct WRAPPED_IDLIST *)&v12, 0LL, &v11) >= 0;
              ++i )
        {
          if ( (v12 & 1) == 0 )
          {
            *a4 = v10;
            if ( (*((_DWORD *)v11 + 8) & 0x1800) != 0 )
              break;
          }
        }
        ++a3;
        ++a4;
        --v8;
      }
      while ( v8 );
    }
    return 0LL;
  }
  return result;
}
