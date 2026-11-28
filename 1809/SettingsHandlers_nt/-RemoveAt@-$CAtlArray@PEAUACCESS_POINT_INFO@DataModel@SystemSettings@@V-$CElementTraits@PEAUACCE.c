/*
 * XREFs of ?RemoveAt@?$CAtlArray@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@V?$CElementTraits@PEAUACCESS_POINT_INFO@DataModel@SystemSettings@@@ATL@@@ATL@@QEAAX_K0@Z @ 0x1800E959C
 * Callers:
 *     ?Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800E8C20 (-Invoke@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z @ 0x180090B6C (-AtlCrtErrorCheck@ATL@@YAHH@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x180090BF8 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

unsigned __int64 __fastcall ATL::CAtlArray<SystemSettings::DataModel::ACCESS_POINT_INFO *,ATL::CElementTraits<SystemSettings::DataModel::ACCESS_POINT_INFO *>>::RemoveAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v4; // rax
  errno_t v5; // eax
  unsigned __int64 result; // rax

  v2 = a2 + 1;
  if ( a2 + 1 < a2 || a2 == -1LL || (v4 = a1[1], v2 > v4) )
    ATL::AtlThrowImpl(-2147024809);
  if ( v4 != v2 )
  {
    v5 = memmove_s((void *const)(*a1 + 8 * a2), 8 * (v4 - v2), (const void *const)(*a1 + 8 * v2), 8 * (v4 - v2));
    ATL::AtlCrtErrorCheck(v5);
    v4 = a1[1];
  }
  result = v4 - 1;
  a1[1] = result;
  return result;
}
