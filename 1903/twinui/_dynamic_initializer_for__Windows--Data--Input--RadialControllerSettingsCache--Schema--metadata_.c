/*
 * XREFs of _dynamic_initializer_for__Windows::Data::Input::RadialControllerSettingsCache::Schema::metadata__ @ 0x180004F40
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA?AUMetadata@bond@@XZ @ 0x18007DD70 (-GetMetadata@Schema@RadialControllerSettingsCache@Input@Data@Windows@@SA-AUMetadata@bond@@XZ.c)
 */

int __fastcall dynamic_initializer_for__Windows::Data::Input::RadialControllerSettingsCache::Schema::metadata__(
        bond::Metadata *a1)
{
  Windows::Data::Input::RadialControllerSettingsCache::Schema::GetMetadata(a1);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__Windows::Data::Input::RadialControllerSettingsCache::Schema::metadata__);
}
