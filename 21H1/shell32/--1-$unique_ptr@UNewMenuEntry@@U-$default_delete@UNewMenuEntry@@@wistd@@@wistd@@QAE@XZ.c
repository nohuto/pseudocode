/*
 * XREFs of ??1?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@QAE@XZ @ 0x69C71226
 * Callers:
 *     ??R_lambda_a110e1d16c41f32bcf9b48c2988819c4_@@QBEJXZ @ 0x699A2F97 (--R_lambda_a110e1d16c41f32bcf9b48c2988819c4_@@QBEJXZ.c)
 *     ?AddShellNewExtension@StateRepoNewMenuCache@@AAEJAAV?$CCaseInsensitiveStringHashTable@PAUNewMenuEntry@@@@PAUIFileTypeAssociation@StateRepository@Internal@Windows@@PAUIInspectable@@@Z @ 0x69C71409 (-AddShellNewExtension@StateRepoNewMenuCache@@AAEJAAV-$CCaseInsensitiveStringHashTable@PAUNewMenu.c)
 *     ?CopyNewMenuEntry@StateRepoNewMenuCache@@AAEJPAUNewMenuEntry@@PAPAU2@@Z @ 0x69C71824 (-CopyNewMenuEntry@StateRepoNewMenuCache@@AAEJPAUNewMenuEntry@@PAPAU2@@Z.c)
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AAEJPBGPAUIFileTypeAssociation@StateRepository@Internal@Windows@@PAUIInspectable@@PAPAUNewMenuEntry@@@Z @ 0x69C71C88 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AAEJPBGPAUIFileTypeAssociation@StateRepository@I.c)
 * Callees:
 *     ??_GNewMenuEntry@@QAEPAXI@Z @ 0x69C71300 (--_GNewMenuEntry@@QAEPAXI@Z.c)
 */

NewMenuEntry *__thiscall wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>::~unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>(
        int *this)
{
  NewMenuEntry *result; // eax

  result = (NewMenuEntry *)*this;
  *this = 0;
  if ( result )
    return (NewMenuEntry *)NewMenuEntry::`scalar deleting destructor'(result, (unsigned int)this);
  return result;
}
