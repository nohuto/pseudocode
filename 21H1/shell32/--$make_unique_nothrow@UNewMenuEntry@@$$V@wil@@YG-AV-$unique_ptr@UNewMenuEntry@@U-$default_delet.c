/*
 * XREFs of ??$make_unique_nothrow@UNewMenuEntry@@$$V@wil@@YG?AV?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@XZ @ 0x69C7109B
 * Callers:
 *     ?CopyNewMenuEntry@StateRepoNewMenuCache@@AAEJPAUNewMenuEntry@@PAPAU2@@Z @ 0x69C71824 (-CopyNewMenuEntry@StateRepoNewMenuCache@@AAEJPAUNewMenuEntry@@PAPAU2@@Z.c)
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AAEJPBGPAUIFileTypeAssociation@StateRepository@Internal@Windows@@PAUIInspectable@@PAPAUNewMenuEntry@@@Z @ 0x69C71C88 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AAEJPBGPAUIFileTypeAssociation@StateRepository@I.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0NewMenuEntry@@QAE@XZ @ 0x69C71143 (--0NewMenuEntry@@QAE@XZ.c)
 */

NewMenuEntry **__thiscall wil::make_unique_nothrow<NewMenuEntry,>(NewMenuEntry **this)
{
  NewMenuEntry *v2; // eax
  NewMenuEntry *v3; // eax

  v2 = (NewMenuEntry *)operator new(0x28u);
  if ( v2 )
    v3 = NewMenuEntry::NewMenuEntry(v2);
  else
    v3 = 0;
  *this = v3;
  return this;
}
