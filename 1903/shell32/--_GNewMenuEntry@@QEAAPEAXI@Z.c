/*
 * XREFs of ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18049694C
 * Callers:
 *     _lambda_1f91a73019a693ccc4fd57e13590ab19_::operator() @ 0x1801182A0 (_lambda_1f91a73019a693ccc4fd57e13590ab19_--operator().c)
 *     _lambda_531ef718d5c7cb44e18e3906a3ca0ad5_::operator() @ 0x180496650 (_lambda_531ef718d5c7cb44e18e3906a3ca0ad5_--operator().c)
 *     ?AddShellNewExtension@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@@Z @ 0x180496B0C (-AddShellNewExtension@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAUNewM.c)
 *     ?CopyNewMenuEntry@StateRepoNewMenuCache@@AEAAJPEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x1804970EC (-CopyNewMenuEntry@StateRepoNewMenuCache@@AEAAJPEAUNewMenuEntry@@PEAPEAU2@@Z.c)
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x180497324 (-FreeNewMenuEntries@@YAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x1804975C4 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepositor.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

NewMenuEntry *__fastcall NewMenuEntry::`scalar deleting destructor'(NewMenuEntry *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
    CoTaskMemFree(v2);
  v3 = (void *)*((_QWORD *)this + 3);
  if ( v3 )
    CoTaskMemFree(v3);
  v4 = (void *)*((_QWORD *)this + 2);
  if ( v4 )
    CoTaskMemFree(v4);
  v5 = (void *)*((_QWORD *)this + 1);
  if ( v5 )
    CoTaskMemFree(v5);
  if ( *(_QWORD *)this )
    CoTaskMemFree(*(LPVOID *)this);
  operator delete(this);
  return this;
}
